
/* ==== FUN_00411e70 @ 00411e70 ==== 
 * signature: int __cdecl FUN_00411e70(int param_1, int param_2, uint * param_3)
 * body: 00411e70-00411f53
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00411e70(int param_1,int param_2,uint *param_3)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  int local_10;
  int local_c;
  
  for (local_c = 0;
      ((local_c < 0x200 && (local_10 = *(int *)(param_1 + local_c * 0x10d), local_10 != -1)) &&
      (local_10 != param_2)); local_c = local_c + 1) {
  }
  if (DAT_00472094 == local_10) {
    DVar1 = GetTickCount();
    iVar2 = FUN_004407d7(DVar1 - _DAT_0045b524);
    if ((0x5db < iVar2) && (DAT_004720ad == '\0')) {
      uVar3 = FUN_0041607e((char *)(param_1 + 8 + local_10 * 0x10d));
      *param_3 = uVar3;
      DAT_004720ad = '\x01';
    }
  }
  else {
    if (*param_3 != 0xffffffff) {
      FUN_0041301f((int *)param_3);
    }
    _DAT_0045b524 = GetTickCount();
    DAT_004720ad = '\0';
  }
  DAT_00472094 = local_10;
  return local_10;
}


