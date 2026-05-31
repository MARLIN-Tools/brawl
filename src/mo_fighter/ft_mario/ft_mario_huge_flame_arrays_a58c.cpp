#include <types.h>

extern "C" void fn_27_57F78(u8* self);
extern "C" void fn_27_57ED8(u8* self, s32 arg);

#pragma optimization_level 2
#pragma opt_strength_reduction off
#pragma schedule off
extern "C" void fn_91_A58C(u8* self) {
    for (s32 i = 0; i < 2; i++) {
        s32 offset = i << 3;
        u8* entry = self + offset;
        entry += 4;
        fn_27_57F78(entry);
    }
}
#pragma schedule reset
#pragma opt_strength_reduction reset
#pragma optimization_level reset

#pragma optimization_level 2
#pragma opt_strength_reduction off
#pragma schedule off
extern "C" void fn_91_A5E0(u8* self, s32 arg) {
    for (s32 i = 0; i < 2; i++) {
        s32 offset = i << 3;
        u8* entry = self + offset;
        entry += 4;
        fn_27_57ED8(entry, arg);
    }
}
#pragma schedule reset
#pragma opt_strength_reduction reset
#pragma optimization_level reset


