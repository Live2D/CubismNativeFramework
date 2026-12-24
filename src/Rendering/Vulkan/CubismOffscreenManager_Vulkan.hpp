/**
 * Copyright(c) Live2D Inc. All rights reserved.
 *
 * Use of this source code is governed by the Live2D Open Software license
 * that can be found at https://www.live2d.com/eula/live2d-open-software-license-agreement_en.html.
 */

#pragma once

#include "../ICubismOffscreenManager.hpp"
#include "CubismRenderTarget_Vulkan.hpp"


//------------ LIVE2D NAMESPACE ------------
namespace Live2D { namespace Cubism { namespace Framework { namespace Rendering {

/**
 * @brief  オフスクリーン用のレンダーターゲットを管理するクラス
 */
class CubismOffscreenManager_Vulkan : public ICubismOffscreenManager<CubismRenderTarget_Vulkan>
{

public:
    /**
     * @brief   コンストラクタ
     */
    CubismOffscreenManager_Vulkan();

    /**
     * @brief   コピーコンストラクタ (コピー禁止)
     *
     * @param[in]   m   ->  CubismOffscreenManager_Vulkanのインスタンス
     */
    CubismOffscreenManager_Vulkan(const CubismOffscreenManager_Vulkan& m) = delete;

    /**
     * @brief   ムーブコンストラクタ
     *
     * @param[in]   m   ->  CubismOffscreenManager_Vulkanのインスタンス
     */
    CubismOffscreenManager_Vulkan(CubismOffscreenManager_Vulkan&& m) noexcept;

    /**
     * @brief   デストラクタ
     */
    ~CubismOffscreenManager_Vulkan();

    /**
    * @brief 使用可能なレンダーターゲットの取得
    *
    *  @param[in]  device                 -> 論理デバイス
    *  @param[in]  physicalDevice         -> 物理デバイス
    *  @param[in]  displayBufferWidth     -> オフスクリーンの横幅
    *  @param[in]  displayBufferHeight    -> オフスクリーンの縦幅
    *  @param[in]  surfaceFormat          -> サーフェスフォーマット
    *  @param[in]  depthFormat            -> 深度フォーマット
    *
    *  @return 使用可能なレンダーターゲットを返す
    */
    CubismRenderTarget_Vulkan* GetOffscreenRenderTarget(
        VkDevice device, VkPhysicalDevice physicalDevice,
        csmUint32 displayBufferWidth, csmUint32 displayBufferHeight,
        VkFormat surfaceFormat, VkFormat depthFormat
    );

    /**
     * @brief   コピー代入演算子 (コピー禁止)
     *
     * @param[in]   m   ->  CubismOffscreenManager_Vulkanのインスタンス
     *
     * @return 代入後のインスタンスの参照
     */
    CubismOffscreenManager_Vulkan& operator=(const CubismOffscreenManager_Vulkan& m) = delete;

    /**
     * @brief   ムーブ代入演算子
     *
     * @param[in]   m   ->  CubismOffscreenManager_Vulkanのインスタンス
     *
     * @return 代入後のインスタンスの参照
     */
    CubismOffscreenManager_Vulkan& operator=(CubismOffscreenManager_Vulkan&& m) noexcept;
};

}}}}

//------------ LIVE2D NAMESPACE ------------
