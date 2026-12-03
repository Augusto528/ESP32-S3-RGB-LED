#pragma once

#include "Estruturas.h"
#include <cmath>
#include <algorithm>

enum class Cores : uint32_t {
    VERMELHO    = 0xFF0000,
    VERDE       = 0X00FF00,  
    AZUL        = 0X0000FF,
    AMARELO     = 0xFFFF00,
    CIANO       = 0x00FFFF,
    MAGENTA     = 0xFF00FF,    
    BRANCO      = 0XFFFFFF,
    PRETO       = 0X000000,
    LARANJA     = 0xFFA500,
    ROXO        = 0x800080,
    ROSA        = 0xFFC0CB
};



// RGB cor_RGB(Cores cor);

RGB HSV_RGB(HSV valor);
HSV RGB_HSV(RGB valor);

RGB HEX_RGB(HEX valor);
HEX RGB_HEX(RGB valor);

HSV HEX_HSV(HEX valor);
HEX HSV_HEX(HSV valor);



