#include <types.h>

extern "C" void fn_91_15D54(u8* self);
extern "C" void fn_91_125D0(u8* self);
extern "C" u32 fn_91_16A08(u8* self, u32 flags);
extern "C" void fn_91_16B94(u8* self);

extern "C" void fn_91_16C40(u8* self) { fn_91_15D54(self - 0x40); }
extern "C" void fn_91_16C48(u8* self) { fn_91_15D54(self - 0x90); }
extern "C" void fn_91_16C50(u8* self) { fn_91_15D54(self - 0x88); }
extern "C" void fn_91_16C58(u8* self) { fn_91_125D0(self - 0x40); }
extern "C" u32 fn_91_16C60(u8* self, u32 flags) { return fn_91_16A08(self - 0x70, flags); }
extern "C" void fn_91_16C68(u8* self) { fn_91_125D0(self - 0x90); }
extern "C" void fn_91_16C70(u8* self) { fn_91_16B94(self - 0x88); }
extern "C" void fn_91_16C78(u8* self) { fn_91_125D0(self - 0x88); }

