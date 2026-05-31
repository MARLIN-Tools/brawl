#include <types.h>

struct MarioTriplet {
    u32 x;
    u32 y;
    u32 z;
};

extern "C" void fn_91_AA30(MarioTriplet* out, u8* self, s32 index);
extern "C" void fn_91_CB60(u8* self, s16 deleteFlag);
extern "C" void __dl__FPv(void* ptr);
extern "C" s32 fn_91_ABE8();
extern "C" s32 lbl_27_bss_1B18;

extern "C" MarioTriplet* fn_91_AB5C(u8* self, s32 index) {
    MarioTriplet triplet;
    fn_91_AA30(&triplet, self, index);

    MarioTriplet* result = &triplet;
    return result;
}


extern "C" float fn_91_AB90(u8* base, u32, s32 tableIndex, s32 elementIndex) {
    u8* slot =
        base - 0x3E70 + static_cast<s32>(fn_91_ABE8()) * 0x40 + tableIndex * sizeof(float*);
    float* values = *reinterpret_cast<float**>(slot);
    return values[elementIndex];
}

#pragma dont_inline on
extern "C" s32 fn_91_ABE8() {
    return lbl_27_bss_1B18;
}
#pragma dont_inline reset

extern "C" u32 fn_91_ABF4(u8* base, u32, s32 tableIndex, s32 elementIndex) {
    u8* slot =
        base - 0x17670 + static_cast<s32>(fn_91_ABE8()) * 0x10 + tableIndex * sizeof(u32*);
    u32* values = *reinterpret_cast<u32**>(slot);
    return values[elementIndex];
}

#pragma schedule off
#pragma optimization_level 2
extern "C" u8* fn_91_AC50(u8* self, s16 deleteFlag) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKindValue;
        s16 destroyKind;
        destroyKindValue = -1;
        destroyKind = destroyKindValue;
        fn_91_CB60(result + 0x04, destroyKind);

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}
#pragma optimization_level reset
#pragma schedule reset

