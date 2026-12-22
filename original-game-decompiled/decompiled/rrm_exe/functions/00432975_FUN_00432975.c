
/* ==== FUN_00432975 @ 00432975 ==== 
 * signature: int __cdecl FUN_00432975(uint * param_1)
 * body: 00432975-00432a22
 */

int __cdecl FUN_00432975(uint *param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0047c9c8 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0042ff28(1);
    if (iVar1 == -1) {
      iVar1 = -1;
    }
    else {
      FUN_004262e6((byte *)s_new_3d_buffer_used__d_0046eb50);
      iVar2 = FUN_004310c5((LPCSTR)param_1,iVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_0047c9ac + 0x30 + iVar1 * 0x44) = 1;
        FUN_0044efc0((uint *)(DAT_0047c9ac + iVar1 * 0x44),param_1);
        *(int *)(DAT_0047c9ac + 0x38 + iVar1 * 0x44) =
             *(int *)(DAT_0047c9ac + 0x38 + iVar1 * 0x44) + 1;
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


