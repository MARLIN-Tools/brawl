#include <new>
#include <so/posture/so_posture_module_impl.h>
#include <types.h>

extern "C" void fn_27_19FF5C(u8* self, s32 count, s32 flags);
extern "C" void fn_27_CC060(u8* self, s32 count, s32 flags);
extern "C" void fn_27_2556C(
    u8* self, soModuleAccesser* moduleAccesser, u8* owner,
    soEventObserverRegistrationDesc* registration, u8* table);
extern "C" u8 lbl_27_bss_298[];

extern "C" u8* fn_91_3064(
    u8* self, soModuleAccesser* moduleAccesser,
    soEventObserverRegistrationDesc* registration) {
    fn_27_19FF5C(self, 1, 0);

    soPostureModuleImpl* posture =
        new (reinterpret_cast<soPostureModuleImpl*>(self + 0x3C))
            soPostureModuleImpl(
                moduleAccesser,
                reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(self),
                registration);
    posture->initRot();

    return self;
}

extern "C" u8* fn_91_30D4(
    u8* self, soModuleAccesser* moduleAccesser,
    soEventObserverRegistrationDesc* registration) {
    fn_27_CC060(self, 1, 0);
    fn_27_2556C(
        self + 0x50, moduleAccesser, self, registration, lbl_27_bss_298);

    return self;
}

