#include <types.h>

#pragma optimization_level 2

extern "C" void __dl__FPv(void* ptr);
extern "C" u8* fn_91_19B8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1A14(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_45E8(
    u8* self, u8* owner, s32 count, u8* intArray, s32 floatCount,
    u8* floatArray, s32 flagCount);
extern "C" u8* fn_91_46A8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_56F4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_5760(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_57C0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_5830(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_AC50(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A20EC(u8* self, s16 shouldDelete);

static void delete_if_requested(u8* self, s32 shouldDelete) {
    if (static_cast<s16>(shouldDelete) > 0) {
        __dl__FPv(self);
    }
}

extern "C" u8* fn_91_56F4(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 keepAlive = 0;
        fn_91_1A14(result + 0x20, keepAlive);
        fn_91_5760(result, keepAlive);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_5760(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 keepAlive = 0;
        fn_91_19B8(result + 0x8, static_cast<s16>(keepAlive));
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_57C0(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_1A20EC(result + 0x10, static_cast<s16>(destroyKind));
        s32 keepAlive = 0;
        fn_91_5830(result, static_cast<s16>(keepAlive));
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_5830(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_5870(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_91_AC50(result + 0xE0, destroyKind);
        fn_91_57C0(result + 0x30, destroyKind);
        fn_91_56F4(result, destroyKind);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

struct FtMarioSecondaryModuleSlotSurface {
    u8 vptrPrefix[0x8];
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
    virtual void vf028();
    virtual void vf02C();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03C();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    virtual void vf054();
    virtual void vf058();
    virtual void vf05C();
    virtual void vf060();
    virtual void activate();
};

extern "C" u8* fn_91_58E8(u8* self) {
    u8* result = self;

    fn_91_45E8(
        result + 0x1C0, result, 0x4D, result + 0x134, 0x20, result + 0x1B4,
        3);
    reinterpret_cast<FtMarioSecondaryModuleSlotSurface*>(result + 0x1C0)->activate();

    return result;
}

extern "C" u8* fn_91_5948(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_91_46A8(result + 0x1C0, static_cast<s16>(destroyKind));
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

#pragma optimization_level reset

