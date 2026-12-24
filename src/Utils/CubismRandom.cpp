/**
 * Copyright(c) Live2D Inc. All rights reserved.
 *
 * Use of this source code is governed by the Live2D Open Software license
 * that can be found at https://www.live2d.com/eula/live2d-open-software-license-agreement_en.html.
 */

#include "CubismRandom.hpp"

namespace Live2D { namespace Cubism { namespace Framework { namespace Utils {

std::mt19937 CubismRandom::s_engine;
csmBool CubismRandom::s_isSeeded = false;

csmUint32 CubismRandom::Random()
{
    if (!s_isSeeded)
    {
        ResetSeed();
    }
    return s_engine();
}

csmInt32 CubismRandom::RandomPositiveInt32()
{
    // Random()が0x80000000の場合csmInt32へのキャスト結果がINT32_MINとなり、そのまま-1をかけるとオーバーフローとなる
    // 最上位の符号ビットを捨てることで対応する
    return static_cast<csmInt32>(Random() & 0x7FFFFFFFu);
}

void CubismRandom::SetSeed(csmUint32 seed)
{
    s_engine.seed(seed);
    s_isSeeded = true;
}

void CubismRandom::ResetSeed()
{
    std::random_device rd;
    s_engine.seed(rd());
    s_isSeeded = true;
}

csmUint32 CubismRandom::RandomMax()
{
    return std::mt19937::max();
}

}}}}
