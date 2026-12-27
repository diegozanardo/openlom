#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
const char * __stdcall script_type_name(int tag)
{
    switch (tag & 0xff) {
    case 0: return "nulltype";
    case 1: return "integertype";
    case 2: return "fixed8type";
    case 3: return "filetype";
    case 4: return "realtype";
    case 5: return "nametype";
    case 6: return "arraytype";
    case 7: return "dicttype";
    case 8: return "stringtype";
    case 10: return "marktype";
    case 9: case 11: case 12: case 13: case 14: case 15: return "operatortype";
    }
    return "unknowntype";
}
