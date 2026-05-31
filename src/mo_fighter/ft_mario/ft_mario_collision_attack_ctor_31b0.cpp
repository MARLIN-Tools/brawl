#include <new>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/collision/so_collision_attack_part.h>
#include <types.h>

#pragma schedule off

extern "C" void fn_27_CD0B0(
    u8* self, s32 count, const soCollisionAttackPart& init, s32 flags);
extern "C" void fn_27_CB908(u8* self, s32 count, s32 flags);
extern "C" void fn_27_1A121C(u8* self, s32 count, s32 flags);

struct ftMarioCollisionAttackModuleBlock {
    u8 pad[0x61C];
    soCollisionAttackModuleImpl attackModule;
};

extern "C" ftMarioCollisionAttackModuleBlock* fn_91_31B0(
    ftMarioCollisionAttackModuleBlock* self, soModuleAccesser* moduleAccesser, s32 taskId,
    s32 taskCategory, soEventObserverRegistrationDesc* registration) {
    u8* selfBytes = reinterpret_cast<u8*>(self);
    {
        soCollisionAttackPart init(soCollision::Category_Fighter, true);
        fn_27_CD0B0(selfBytes, 5, init, 0);
    }

    fn_27_CB908(selfBytes + 0x2DC, 5, 0);
    fn_27_1A121C(selfBytes + 0x540, 2, 0);

    new (&self->attackModule)
        soCollisionAttackModuleImpl(
        moduleAccesser, taskId,
        static_cast<gfTask::Category>(static_cast<u8>(taskCategory)),
        reinterpret_cast<soArray<soCollisionAttackPart>*>(selfBytes),
        reinterpret_cast<soArray<soCollisionGroup>*>(selfBytes + 0x2DC),
        reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(selfBytes + 0x540),
        registration, true);

    return self;
}

