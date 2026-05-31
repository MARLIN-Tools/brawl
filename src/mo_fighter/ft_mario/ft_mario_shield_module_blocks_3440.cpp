#include <types.h>

#pragma optimization_level 2

extern "C" void __dl__FPv(void* ptr);
extern "C" void fn_27_46588(u8* self, s32 category, u32 count);
extern "C" u8* fn_27_46700(u8* self, s16 shouldDelete);
extern "C" void fn_27_CD64C(u8* self, s32 count, void* element, s32 flags);
extern "C" u8* fn_27_CD78C(u8* self, s16 shouldDelete);
extern "C" void fn_27_CDD58(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_CDDE8(u8* self, s16 shouldDelete);
extern "C" void fn_27_CB6E0(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_4CAA0(u8* self, s16 shouldDelete);
extern "C" void fn_27_47220(u8* self, void* moduleAccesser);
extern "C" u8* fn_27_4742C(u8* self, s16 shouldDelete);
extern "C" void fn_27_48A1C(
    u8* self, void* moduleAccesser, void* owner, u32 category, u8* base,
    u8* groupArray, u8* shieldArray, u8* holder, s32 groupCount, s32 flags);
extern "C" u8* fn_27_48BE8(u8* self, s16 shouldDelete);
extern "C" void fn_27_19D6F0(u8* self, s32 count, void* element, s32 flags);
extern "C" u8* fn_27_19D830(u8* self, s16 shouldDelete);
extern "C" void fn_27_19FC2C(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_19FCBC(u8* self, s16 shouldDelete);
extern "C" void fn_27_1994FC(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_19958C(u8* self, s16 shouldDelete);
extern "C" void fn_27_47B00(u8* self, void* moduleAccesser);
extern "C" u8* fn_27_47CCC(u8* self, s16 shouldDelete);

static void delete_if_requested(u8* self, s16 shouldDelete) {
    if (static_cast<s16>(shouldDelete) > 0) {
        __dl__FPv(self);
    }
}

extern "C" u8* fn_91_3440(
    u8* self, void* moduleAccesser, void* owner, u32 category) {
    u8 temp[0x60];

    fn_27_46588(temp, 0, 2);
    fn_27_CD64C(self, 1, temp, 0);
    s32 destroyKind = -1;
    fn_27_46700(temp, static_cast<s16>(destroyKind));
    fn_27_CDD58(self + 0x6C, 1, 0);
    fn_27_CB6E0(self + 0x130, 1, 0);
    fn_27_47220(self + 0x1B4, moduleAccesser);
    fn_27_48A1C(
        self + 0x1C4, moduleAccesser, owner, static_cast<u8>(category), self,
        self + 0x130, self + 0x6C, self + 0x1B4, 2, 1);

    return self;
}

extern "C" u8* fn_91_3514(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_27_48BE8(result + 0x1C4, destroyKind);
        fn_27_4742C(result + 0x1B4, destroyKind);
        fn_27_4CAA0(result + 0x130, destroyKind);
        fn_27_CDDE8(result + 0x6C, destroyKind);
        fn_27_CD78C(result, destroyKind);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_35A4(
    u8* self, void* moduleAccesser, void* owner, u32 category) {
    u8 temp[0x60];

    fn_27_46588(temp, 0, 3);
    fn_27_19D6F0(self, 0xC, temp, 0);
    s32 destroyKind = -1;
    fn_27_46700(temp, static_cast<s16>(destroyKind));
    fn_27_19FC2C(self + 0x48C, 3, 0);
    fn_27_1994FC(self + 0x6C0, 3, 0);
    fn_27_47B00(self + 0x834, moduleAccesser);
    fn_27_48A1C(
        self + 0x844, moduleAccesser, owner, static_cast<u8>(category), self,
        self + 0x6C0, self + 0x48C, self + 0x834, 3, 1);

    return self;
}

extern "C" u8* fn_91_3678(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_27_48BE8(result + 0x844, destroyKind);
        fn_27_47CCC(result + 0x834, destroyKind);
        fn_27_19958C(result + 0x6C0, destroyKind);
        fn_27_19FCBC(result + 0x48C, destroyKind);
        fn_27_19D830(result, destroyKind);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

#pragma optimization_level reset

