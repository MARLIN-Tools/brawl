#include <types.h>

#pragma schedule off

struct soAnimCmdEventObserver;

template <typename T>
struct soEventObserver {
    void addObserverSub(s32 manageId, T* observer, s8 priority);
};

extern "C" void fn_27_D38D4(
    u8* self, s16 manageId, u8* observer, s8 priority);

extern "C" void fn_91_A36C(u8* self, s16 manageId, s8 priority) {
    reinterpret_cast<soEventObserver<soAnimCmdEventObserver>*>(self)
        ->addObserverSub(
            manageId,
            reinterpret_cast<soAnimCmdEventObserver*>(self),
            priority);
}

extern "C" void fn_91_A380(u8* self, s16 manageId, s8 priority) {
    fn_27_D38D4(self, manageId, self, priority);
}

