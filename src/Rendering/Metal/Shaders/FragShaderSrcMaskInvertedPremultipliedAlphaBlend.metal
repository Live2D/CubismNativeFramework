/**
 * Copyright(c) Live2D Inc. All rights reserved.
 *
 * Use of this source code is governed by the Live2D Open Software license
 * that can be found at https://www.live2d.com/eula/live2d-open-software-license-agreement_en.html.
 */

#include <metal_stdlib>
#include <simd/simd.h>
#include "BlendShaderStructs.h"
#include "BlendShaderFuncs.h"

using namespace metal;

// Include header shared between this Metal shader code and C code executing Metal API commands
#include "MetalShaderTypes.h"

fragment float4
FragShaderSrcMaskInvertedPremultipliedAlphaBlend(
    MaskedBlendRasterizerData in [[stage_in]],
    texture2d<float> texture0 [[ texture(0) ]],
    texture2d<float> texture1 [[ texture(1) ]],
    texture2d<float> blendTexture [[ texture(2) ]],
    constant CubismShaderUniforms &uniforms [[ buffer(MetalVertexInputIndexUniforms) ]],
    sampler mainSampler [[sampler(0)]],
    sampler maskSampler  [[sampler(1)]],
    sampler blendSampler [[sampler(2)]])
{
    float4 texColor = texture0.sample(mainSampler, in.texCoord);
    texColor.rgb = texColor.rgb * uniforms.multiplyColor.rgb;
    texColor.rgb = (texColor.rgb + uniforms.screenColor.rgb * texColor.a) - (texColor.rgb * uniforms.screenColor.rgb);
    float4 col_formask = ConvertPremultipliedToStraight(texColor * uniforms.baseColor);
    float4 clipMask = (1.0 - texture1.sample(maskSampler , in.myPos.xy / in.myPos.w)) * uniforms.channelFlag;
    float maskVal = clipMask.r + clipMask.g + clipMask.b + clipMask.a;
    float2 maskUv = in.myPos.xy / in.myPos.w;
    maskVal *= step(0.0, maskUv.x) * step(0.0, maskUv.y) * step(maskUv.x, 1.0) * step(maskUv.y, 1.0);
    float4 colorSource = float4(col_formask.rgb, col_formask.a * (1.0 - maskVal));
    float4 colorDestination = ConvertPremultipliedToStraight(blendTexture.sample(blendSampler, in.blendCoord));
    float4 outColor = AlphaBlend(ColorBlend(colorSource.rgb, colorDestination.rgb), colorSource, colorDestination);

    return outColor;
}
