#include <types.h>

extern "C" u8* fn_27_197E44(u8* self);
extern "C" u8* fn_27_197E54(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A5AC4(u8* self, s16 shouldDelete);
extern "C" void* __register_global_object(void* object, void* destructor, void* chain);
extern "C" u8* fn_91_61D0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_622C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_62C8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_8DA8(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8 lbl_91_bss_1C8;
extern "C" u8 lbl_91_bss_1CC[];
extern "C" u8 lbl_91_bss_1B0[];

struct MarioVirtualApply {
    virtual void vf000();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void apply(u8* value);
};

#pragma schedule off
extern "C" u8* fn_91_8CBC() {
    if (static_cast<s8>(lbl_91_bss_1C8) == 0) {
        fn_27_197E44(lbl_91_bss_1CC);
        __register_global_object(
            lbl_91_bss_1CC,
            reinterpret_cast<void*>(fn_27_197E54),
            lbl_91_bss_1B0);
        lbl_91_bss_1C8 = 1;
    }

    return lbl_91_bss_1CC;
}

typedef volatile u8 MarioApplyValue[4];

#pragma optimization_level 2
#pragma opt_strength_reduction off
#pragma schedule off
extern "C" void fn_91_8D2C(
    MarioVirtualApply* self, MarioApplyValue* values, s32 count) {
    if (values != 0) {
        if (count > 0) {
            goto loopBody;
        }
    }

    return;

loopBody:
    register s32 i;
    for (i = 0; i < count; i++) {
        self->apply(const_cast<u8*>(values[i]));
    }
}
#pragma schedule reset
#pragma opt_strength_reduction reset
#pragma optimization_level reset

#pragma optimization_level 2
#pragma dont_inline on
#pragma schedule off
extern "C" u8* fn_91_8DA8(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_27_1A5AC4(result, destroyKind);

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}
#pragma schedule reset
#pragma dont_inline reset
#pragma optimization_level reset

#pragma optimization_level 2
#pragma schedule off
extern "C" u8* fn_91_8E04(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;

        fn_91_622C(result + 0x9AC, destroyKind);
        fn_91_62C8(result + 0x990, destroyKind);
        fn_91_61D0(result + 0x8E4, destroyKind);
        fn_91_8DA8(result + 0x470, destroyKind);

        if (result != 0) {
            fn_27_1A5AC4(result, destroyKind);
        }

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}
#pragma schedule reset
#pragma optimization_level reset


