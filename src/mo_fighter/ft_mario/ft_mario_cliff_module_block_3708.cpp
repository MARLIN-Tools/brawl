#include <types.h>

#pragma schedule off
#pragma optimization_level 2

extern "C" void __dl__FPv(void* ptr);
extern "C" void fn_27_4AC40(u8* self, s32 category);
extern "C" u8* fn_27_4AD20(u8* self, s16 shouldDelete);
extern "C" void fn_27_19C31C(u8* self, s32 count, void* element, s32 flags);
extern "C" u8* fn_27_19C45C(u8* self, s16 shouldDelete);
extern "C" void fn_27_4B184(
    u8* self, void* moduleAccesser, void* owner, u32 category, u8* base,
    void* registration, u8 count, u8 flags);
extern "C" u8* fn_27_4B53C(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_3708(
    u8* self, void* moduleAccesser, void* owner, u32 category,
    void* registration) {
    u8 temp[0x60];

    fn_27_4AC40(temp, 0);
    fn_27_19C31C(self, 4, temp, 0);
    s32 destroyKind = -1;
    fn_27_4AD20(temp, static_cast<s16>(destroyKind));
    s32 setupFlag = 1;
    s32 setupFlagCopy = setupFlag;
    fn_27_4B184(
        self + 0x17C, moduleAccesser, owner, static_cast<u8>(category), self,
        registration, setupFlag, setupFlagCopy);

    return self;
}

extern "C" u8* fn_91_37A0(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_4B53C(result + 0x17C, static_cast<s16>(destroyKind));
        fn_27_19C45C(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma optimization_level reset

