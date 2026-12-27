#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int PathMark::write(void *fp)
{
    (LOM_UNSHIFTED("src/eng/4f6a80_pathmark_write.cpp:4: io: file image of 4 bytes holds pointers (8 native)"), eng_fwrite(&class_id, 4, 1, fp));
    (LOM_UNSHIFTED("src/eng/4f6a80_pathmark_write.cpp:5: io: file image of 4 bytes holds pointers (8 native)"), eng_fwrite(&location, 4, 1, fp));
    (LOM_UNSHIFTED("src/eng/4f6a80_pathmark_write.cpp:6: io: file image of 4 bytes holds pointers (8 native)"), eng_fwrite(&f20, 4, 1, fp));
    (LOM_UNSHIFTED("src/eng/4f6a80_pathmark_write.cpp:7: io: file image of 4 bytes holds pointers (8 native)"), eng_fwrite(&f24, 4, 1, fp));
    (LOM_UNSHIFTED("src/eng/4f6a80_pathmark_write.cpp:8: io: file image of 4 bytes holds pointers (8 native)"), eng_fwrite(&id, 4, 1, fp));
    (LOM_UNSHIFTED("src/eng/4f6a80_pathmark_write.cpp:9: io: file image of 4 bytes holds pointers (8 native)"), eng_fwrite(&flags, 4, 1, fp));
    return 1;
}
