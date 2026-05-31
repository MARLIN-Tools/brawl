#include <ac/ac_cmd_interpreter.h>
#include <new>
#include <so/anim/so_anim_cmd_event_presenter.h>
#include <so/event/so_event_system.h>
#include <types.h>

extern "C" void* __dynamic_cast(
    void* object, int unknown, const void* dstType, const void* srcType, s16 offset
);

extern "C" const u8 lbl_27_data_81A0[];
extern "C" const u8 lbl_91_data_3334[];
extern "C" const u8 lbl_91_data_333C[];
extern "C" const u8 lbl_91_data_3394[];

typedef void* (*VirtualGetPtrFn)(void* self, s32 value);
typedef void* (*VirtualGetNoArgFn)(void* self);

static void* get_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

class soEventManagerForAnimCmd {
public:
    virtual s16 addUnit(soEventUnit*);
    virtual void eraseUnit(u32);
    virtual bool isNullUnit(u32);
    virtual void eraseObserver(s16 id, s16 sendID);
    virtual bool isExist(short);
    virtual s16 getManageId();
    virtual void* unused20();
    virtual void* unused24();
    virtual soEventUnit* getEventUnit(short);
};

class soAnimCmdEventUnitWrapperSurface {
public:
    virtual void unused00();
    virtual void unused04();
    virtual void unused08();
    virtual void unused0C();
    virtual void unused10();
    virtual void unused14();
    virtual void unused18();
    virtual void* getObserver();
};

#pragma schedule off
extern "C" u8* fn_91_8B2C(
    u8* self,
    s32 managerId,
    soArrayVector<acCmdInterpreterStackData, 8>* stack,
    u32 arg40,
    s32 mode,
    const u8* resetMode,
    float fixedTimeStep
) {
    new (reinterpret_cast<acCmdInterpreter*>(self))
        acCmdInterpreter(stack, mode, 0, resetMode, fixedTimeStep);

    *reinterpret_cast<const u8**>(self + 0x34) = lbl_91_data_333C;
    *reinterpret_cast<s16*>(self + 0x38) = static_cast<s16>(managerId);
    *reinterpret_cast<s16*>(self + 0x3A) = 5;
    void* observer = 0;
    *reinterpret_cast<void**>(self + 0x3C) = observer;

    s16 managerIdShort = static_cast<s16>(managerId);

    if (managerIdShort > 0) {
        s32 managerIdCheck = managerIdShort;
        if (static_cast<s16>(managerIdCheck) <= -1) {
            goto finish;
        }
        s16 managerIdLookup = static_cast<s16>(managerId);
        soEventSystem* eventSystem = soEventSystem::getInstance();

        if (eventSystem->getInstanceManager().isContain(managerIdLookup) != 0) {
            soEventManagerForAnimCmd* manager = reinterpret_cast<soEventManagerForAnimCmd*>(
                soEventSystem::getInstance()->getManager(*reinterpret_cast<s16*>(self + 0x38)));

            if (manager->isExist(*reinterpret_cast<s16*>(self + 0x3A)) != 0) {
                s16 eventId = *reinterpret_cast<s16*>(self + 0x3A);
                soEventManagerForAnimCmd* eventManager = reinterpret_cast<soEventManagerForAnimCmd*>(
                    soEventSystem::getInstance()->getManager(*reinterpret_cast<s16*>(self + 0x38)));

                if (eventManager->isExist(eventId) != 0) {
                    void* eventUnit = eventManager->getEventUnit(eventId);
                    s32 castZero = 0;
                    void* typedUnit = __dynamic_cast(
                        eventUnit, castZero, lbl_91_data_3334, lbl_91_data_3394,
                        static_cast<s16>(castZero));

                    if (typedUnit != 0) {
                        observer =
                            reinterpret_cast<soAnimCmdEventUnitWrapperSurface*>(typedUnit)
                                ->getObserver();
                    }
                }
                *reinterpret_cast<void**>(self + 0x3C) = observer;
            } else {
                *reinterpret_cast<void**>(self + 0x3C) = observer;
            }
        }
    }

finish:
    *reinterpret_cast<const u8**>(self) = lbl_27_data_81A0;
    *reinterpret_cast<const u8**>(self + 0x34) = lbl_27_data_81A0 + 0x20;
    *reinterpret_cast<u32*>(self + 0x40) = arg40;
    *reinterpret_cast<u32*>(self + 0x44) = 0;
    *reinterpret_cast<u32*>(self + 0x48) = 0;
    *reinterpret_cast<u32*>(self + 0x4C) = 0;

    return self;
}
#pragma schedule reset
