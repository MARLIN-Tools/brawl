#include <types.h>

extern "C" void fn_91_13EEC(u8* self);
extern "C" void fn_91_1242C(u8* self);
extern "C" void fn_91_11E50(u8* self);
extern "C" void fn_91_6DE0(u8* self);
extern "C" void fn_91_14190(u8* self);

extern "C" void fn_91_14284(u8* self) { fn_91_13EEC(self - 0x4); }
extern "C" void fn_91_1428C(u8* self) { fn_91_1242C(self - 0x4); }
extern "C" void fn_91_14294(u8* self) { fn_91_11E50(self - 0x40); }
extern "C" void fn_91_1429C(u8* self) { fn_91_11E50(self - 0x90); }
extern "C" void fn_91_142A4(u8* self) { fn_91_11E50(self - 0x88); }
extern "C" void fn_91_142AC(u8* self) { fn_91_6DE0(self - 0x40); }
extern "C" void fn_91_142B4(u8* self) { fn_91_6DE0(self - 0x90); }
extern "C" void fn_91_142BC(u8* self) { fn_91_14190(self - 0x88); }
extern "C" void fn_91_142C4(u8* self) { fn_91_6DE0(self - 0x88); }

