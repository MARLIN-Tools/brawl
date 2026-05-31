#include <new>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_hit_module_impl.h>
#include <so/collision/so_collision_hit_part.h>
#include <types.h>

#pragma schedule off

extern "C" void fn_27_19B5C4(
    u8* self, s32 count, const soCollisionHitPart& init, s32 flags);
extern "C" void fn_27_CB6E0(u8* self, s32 count, s32 flags);
extern "C" void fn_27_CC8F4(u8* self, s32 count, s32 flags);

extern "C" u8* fn_91_32F8(
    u8* self, soModuleAccesser* moduleAccesser, s32 taskId,
    s32 taskCategory, soEventObserverRegistrationDesc* registration) {
    {
        soCollisionHitPart init(soCollision::Category_Fighter, 0x3FF);
        fn_27_19B5C4(self, 0x14, init, 0);
    }

    fn_27_CB6E0(self + 0x82C, 1, 0);
    fn_27_CC8F4(self + 0x8B0, 1, 0);

    soCollisionHitModuleImpl& module =
        *reinterpret_cast<soCollisionHitModuleImpl*>(self + 0x8F4);
    new (&module)
        soCollisionHitModuleImpl(
            moduleAccesser, taskId,
            static_cast<gfTask::Category>(static_cast<u8>(taskCategory)),
            reinterpret_cast<soArray<soCollisionHitPart>*>(self),
            reinterpret_cast<soArray<soCollisionGroup>*>(self + 0x82C),
            reinterpret_cast<soArray<soCollisionHitGroup>*>(self + 0x8B0),
            registration, true);

    return self;
}
