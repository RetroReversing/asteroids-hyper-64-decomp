#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osVirtualToPhysical in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 translateTlbAddress(s32);

/* Converts a virtual address to physical. KSEG0 and KSEG1 (0x80000000-0xBFFFFFFF) are
 * unmapped and just lose their top bits; anything else goes through the TLB lookup. */
/* Converts a virtual address to physical. KSEG0 and KSEG1 (0x80000000-0xBFFFFFFF) are unmapped and just lose their top bits; anything else goes through the TLB lookup. */ s32 osVirtualToPhysical(s32 virtualAddr)
{
  if ((u32) (virtualAddr - 0x80000000) > 0x1FFFFFFFU)
  {
    if ((u32) (virtualAddr + 0x60000000) > 0x1FFFFFFFU)
    {
      return translateTlbAddress(virtualAddr);
    }
    return virtualAddr & 0x1FFFFFFF;
  }
  return virtualAddr & 0x1FFFFFFF;
}

