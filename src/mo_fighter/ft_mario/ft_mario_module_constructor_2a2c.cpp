#include <types.h>
#include "src/mo_fighter/ft_mario/ft_mario_module_accesser.hpp"

#pragma optimization_level 2

extern "C" void fn_91_2C24(u8* self, void* owner);
extern "C" void fn_27_CD8C8(u8* self, s32 flags);
extern "C" void fn_27_1A1F78(u8* self, s32 flags);
extern "C" void fn_27_AB15C(u8* self, void* parent);
extern "C" u8* fn_27_AB18C(u8* self, s16 shouldDelete);
extern "C" void fn_27_C9E4C(u8* self, s32 count, s32 flags);
extern "C" void fn_27_C9630(u8* self, s32 count, s32 flags);
extern "C" void fn_27_19C7AC(u8* self, s32 flags);
extern "C" void fn_27_1A7584(u8* self, s32 count, s32 flags);
extern "C" void fn_27_C7470(u8* self, void* data, u32 kind);
extern "C" void fn_27_1A2734(u8* self, s32 flags);
extern "C" void fn_27_22A24(u8* self, void* owner);
extern "C" void fn_27_13844(
    u8* self, soModuleAccesser* moduleAccesser, u8* child1, u8* child2, u8* child3,
    u8* child4, u8* child5, u8* child6, s32 ownerId, s32 flags, u8* storage);

struct OwnerIdPrimarySurface {
    virtual void primary0();
    u32 pad4;
};

struct OwnerIdSecondarySurface {
    virtual void dummy0();
    virtual void dummy1();
    virtual void dummy2();
    virtual void dummy3();
    virtual void dummy4();
    virtual void dummy5();
    virtual void dummy6();
    virtual s32 readOwnerId();
};

struct OwnerIdRootSurface : OwnerIdPrimarySurface, OwnerIdSecondarySurface {
};

struct ModuleChildSurface {
    virtual void slot8();
};

struct MarioArticleModuleArea {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void attachChild(void* child);
};

static s32 read_accesser_slot_24(soModuleAccesser* moduleAccesser) {
    OwnerIdRootSurface* root = reinterpret_cast<OwnerIdRootSurface*>(
        ftMarioGetEventManageModule(moduleAccesser));
    return root->readOwnerId();
}

static void call_module_child_slot_8(soModuleAccesser* moduleAccesser) {
    u8* object = reinterpret_cast<u8*>(ftMarioGetModelModule(moduleAccesser));
    reinterpret_cast<ModuleChildSurface*>(object)->slot8();
}

extern "C" u8* fn_91_2A2C(MarioArticleModuleArea* selfObject, soModuleAccesser* moduleAccesser, void* data) {
    u8* self = reinterpret_cast<u8*>(selfObject);

    fn_27_CD8C8(self, 0);
    fn_27_1A1F78(self + 0x20, 0);
    fn_91_2C24(self + 0xAC, self);

    for (s32 i = 0; i < 1; i++) {
        u8 temp[0x18];
        u8* parent;

        if (i == 0) {
            parent = self + 0x20;
        } else {
            parent = 0;
        }

        fn_27_AB15C(temp, parent);
        selfObject->attachChild(temp);

        fn_27_AB18C(temp, static_cast<s16>(-1));
    }

    fn_27_C9E4C(self + 0xC4, 2, 0);
    fn_27_C9630(self + 0x160, 1, 0);
    fn_27_19C7AC(self + 0x198, 0);
    fn_27_1A7584(self + 0x1B8, 5, 0);
    fn_27_C7470(self + 0x1D8, data, 0x1DE);
    u8* articleRoot = self + 0x1E8;
    fn_27_1A2734(articleRoot, 0);
    fn_27_22A24(articleRoot + 0x34, articleRoot);

#pragma opt_propagation off
    register u8* articleEffect = self + 0x1B8;
    register u8* articleSound = self + 0x198;
    register u8* articleMotion = self + 0x160;
    register u8* articleResource = self + 0xC4;
    register u8* articleStatus = self + 0xAC;
    s32 ownerId = read_accesser_slot_24(moduleAccesser);

    fn_27_13844(
        self + 0x224, moduleAccesser, self + 0x1D8, articleStatus,
        articleResource, articleMotion, articleSound, articleEffect,
        static_cast<s16>(ownerId), 1,
        self + 0x21C);
    call_module_child_slot_8(moduleAccesser);

    return self;
}

#pragma opt_propagation reset
#pragma optimization_level reset

