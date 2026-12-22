
/* ==== FUN_00411ca0 @ 00411ca0 ==== 
 * signature: float10 __cdecl FUN_00411ca0(int param_1, int param_2)
 * body: 00411ca0-00411d1f
 */

float10 __cdecl FUN_00411ca0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  fVar4 = (float10)500.0;
  local_4 = (float)fVar4;
  iVar2 = param_2 * 0x50;
  iVar1 = *(int *)(iVar2 + 0x24 + DAT_0050b3e0);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      iVar1 = FUN_00468d80((void *)(iVar2 + DAT_0050b3e0),iVar3);
      if ((iVar1 != param_1) && (*(float *)(DAT_00509728 + 0x98 + iVar1 * 0xc4) < local_4)) {
        local_4 = *(float *)(DAT_00509728 + 0x98 + iVar1 * 0xc4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x24 + DAT_0050b3e0));
    fVar4 = (float10)local_4;
  }
  return fVar4;
}


