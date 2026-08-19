#ifndef IPATHS
#define IPATHS
#include <iostream>

// TEXTURES ARRAY AND TEXTUREID ENUM HAVE TO BE IN THE SAME ORDER!!!

enum class TextureID {
    DTEXTURE,

    COUNT
};

#if defined(_WIN32) || defined(_WIN64)
    std::string BACKGRONDS =    "ASSETS\\TEXTURES\\BACKGROUNDS\\";
    std::string SPRITES =       "ASSETS\\TEXTURES\\SPRITES\\";
    std::string AUDIO =         "ASSETS\\AUDIO\\";
    std::string UI =            "ASSETS\\UI\\";
    std::string DTEXTURE =      "ASSETS\\TEXTURES\\dtexture.jpg"
    std::string TEXTURES[] =    {DTEXTURE, };
#elif defined(__linux__)
    std::string BACKGROUNDS =   "ASSETS/TEXTURES/BACKGROUNDS/";
    std::string SPRITES =       "ASSETS/TEXTURES/SPRITES/";
    std::string AUDIO =         "ASSETS/AUDIO/";
    std::string UI =            "ASSETS/UI/";
    std::string DTEXTURE =      "ASSETS/TEXTURES/dtexture.jpg";
    std::string TEXTURES[] =    {DTEXTURE, };
#elif defined(__APPLE__) || defined(__MACH__)
    std::string BACKGROUNDS =   "ASSETS/TEXTURES/BACKGROUNDS/";
    std::string SPRITES =       "ASSETS/TEXTURES/SPRITES/";
    std::string AUDIO =         "ASSETS/AUDIO/";
    std::string UI =            "ASSETS/UI/";
    std::string DTEXTURE =      "ASSETS/TEXTURES/dtexture.jpg";
    std::string TEXTURES[] =    {DTEXTURE, };
#elif defined(__unix__)
    std::string BACKGROUNDS =   "ASSETS/TEXTURES/BACKGROUNDS/";
    std::string SPRITES =       "ASSETS/TEXTURES/SPRITES/";
    std::string AUDIO =         "ASSETS/AUDIO/";
    std::string UI =            "ASSETS/UI/";
    std::string DTEXTURE =      "ASSETS/TEXTURES/dtexture.jpg";
    std::string TEXTURES[] =    {DTEXTURE, };
#endif
#endif