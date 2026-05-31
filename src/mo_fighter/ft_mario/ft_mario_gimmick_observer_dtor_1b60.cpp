#include <types.h>

#pragma schedule off

extern "C" void __dl__FPv(void* ptr);

struct soGimmickEventObserver;

template <typename T>
class soEventObserver {
public:
    virtual void addObserver(s16 manageId, s8 priority);
    s16 m_manageID;
    s16 m_unitID;
    s16 m_sendID;

    ~soEventObserver();
};

template <>
soEventObserver<soGimmickEventObserver>::~soEventObserver();

struct soGimmickEventObserver
    : public soEventObserver<soGimmickEventObserver> {
    ~soGimmickEventObserver() {}
};

extern "C" u8* fn_91_1B60(u8* self, s32 shouldDelete) {
    u8* result = self;
    s32 deleteFlag = shouldDelete;

    if (result != 0) {
        soGimmickEventObserver* observer =
            reinterpret_cast<soGimmickEventObserver*>(result + 0x4);

        observer->~soGimmickEventObserver();

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

