/**
 * Copyright(c) Live2D Inc. All rights reserved.
 *
 * Use of this source code is governed by the Live2D Open Software license
 * that can be found at https://www.live2d.com/eula/live2d-open-software-license-agreement_en.html.
 */

#pragma once

#include <random>
#include "Type/CubismBasicType.hpp"

//--------- LIVE2D NAMESPACE ------------
namespace Live2D { namespace Cubism { namespace Framework { namespace Utils {

/**
* 乱数生成器の管理、シード値の設定
*/
class CubismRandom
{
private:
    static std::mt19937 s_engine; // 乱数生成器
    static csmBool s_isSeeded; // シード値で初期化されたかどうか

public:
    /**
    * @brief   乱数を生成する関数
    *
    * @return      生成した乱数
    */
    static csmUint32 Random();

    /**
    * @brief   0以上INT32_MAX以下の範囲でランダムな整数を生成する関数
    *
    * @return      生成した0以上のcsmInt32型の乱数
    */
    static csmInt32 RandomPositiveInt32();

    /**
    * @brief   シード値を設定する関数
    *
    * @param[in]   seed  ->  シード値
    */
    static void SetSeed(csmUint32 seed);


    /**
    * @brief   シード値をリセットする関数
    *
    */
    static void ResetSeed();

    /**
    * @brief   生成する乱数の最大値を返す関数
    *
    * @return      生成する乱数の最大値
    */
    static csmUint32 RandomMax();
};

}}}}
