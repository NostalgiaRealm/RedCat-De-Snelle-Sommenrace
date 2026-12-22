
/* ==== FUN_00425a00 @ 00425a00 ==== 
 * signature: undefined4 __stdcall FUN_00425a00(void)
 * body: 00425a00-00425a46
 */

undefined4 FUN_00425a00(void)

{
  int iVar1;
  uint uVar2;
  
  if ((DAT_00477818 != 0) && (DAT_00477814 != 0)) {
    iVar1 = DAT_00477814;
    if (*(int *)(DAT_00477814 + 0x1c) == 0) {
      iVar1 = FUN_00449d60(s__s__d____Redcat_Megapack_2_datab_00468270);
    }
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = FUN_004265ba((byte *)s__s__d____Database_not_open_00468254);
  return uVar2 & 0xffffff00;
}


