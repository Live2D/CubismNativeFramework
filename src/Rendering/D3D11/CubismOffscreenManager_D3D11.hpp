/**
 * Copyright(c) Live2D Inc. All rights reserved.
 *
 * Use of this source code is governed by the Live2D Open Software license
 * that can be found at https://www.live2d.com/eula/live2d-open-software-license-agreement_en.html.
 */

#pragma once

#include "../ICubismOffscreenManager.hpp"
#include "CubismRenderTarget_D3D11.hpp"

//------------ LIVE2D NAMESPACE ------------
namespace Live2D { namespace Cubism { namespace Framework { namespace Rendering {

/**
 * @brief  オフスクリーン用のレンダーターゲットを管理するクラス
 */
class CubismOffscreenManager_D3D11 : public ICubismOffscreenManager<CubismRenderTarget_D3D11>
{
public:
    /**
     * @brief   コンストラクタ
     */
    CubismOffscreenManager_D3D11();

    /**
     * @brief   コピーコンストラクタ (コピー禁止)
     *
     * @param[in]   m   ->  CubismOffscreenManager_D3D11のインスタンス
     */
    CubismOffscreenManager_D3D11(const CubismOffscreenManager_D3D11& m) = delete;

    /**
     * @brief   ムーブコンストラクタ
     *
     * @param[in]   m   ->  CubismOffscreenManager_D3D11のインスタンス
     */
    CubismOffscreenManager_D3D11(CubismOffscreenManager_D3D11&& m) noexcept;

    /**
     * @brief   デストラクタ
     */
    ~CubismOffscreenManager_D3D11();

    /**
     * @brief 使用可能なレンダーターゲットの取得
     *
     *  @param  device デバイス
     *  @param  width  幅
     *  @param  height 高さ
     *
     * @return 使用可能なレンダーターゲットを返す
     */
    CubismRenderTarget_D3D11* GetOffscreenRenderTarget(ID3D11Device* device, csmUint32 width, csmUint32 height);

    /**
     * @brief   コピー代入演算子 (コピー禁止)
     *
     * @param[in]   m   ->  CubismOffscreenManager_D3D11のインスタンス
     *
     * @return 代入後のインスタンスの参照
     */
    CubismOffscreenManager_D3D11& operator=(const CubismOffscreenManager_D3D11& m) = delete;

    /**
     * @brief   ムーブ代入演算子
     *
     * @param[in]   m   ->  CubismOffscreenManager_D3D11のインスタンス
     *
     * @return 代入後のインスタンスの参照
     */
    CubismOffscreenManager_D3D11& operator=(CubismOffscreenManager_D3D11&& m) noexcept;
};

}}}}

//------------ LIVE2D NAMESPACE ------------
