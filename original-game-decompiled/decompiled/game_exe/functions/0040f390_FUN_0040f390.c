
/* ==== FUN_0040f390 @ 0040f390 ==== 
 * signature: float10 __cdecl FUN_0040f390(int param_1, int param_2)
 * body: 0040f390-0040f40b
 */

float10 __cdecl FUN_0040f390(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_4;
  
  local_4 = 500.0;
  iVar2 = param_2 * 0x50;
  iVar1 = *(int *)(DAT_004e0410 + 0x24 + iVar2);
  if ((0 < iVar1) && (iVar3 = 0, 0 < iVar1)) {
    do {
      iVar1 = FUN_00444700((void *)(DAT_004e0410 + iVar2),iVar3);
      if ((iVar1 != param_1) && (*(float *)(iVar1 * 0xb0 + 0x84 + DAT_004de6c8) < local_4)) {
        local_4 = *(float *)(iVar1 * 0xb0 + 0x84 + DAT_004de6c8);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(DAT_004e0410 + 0x24 + iVar2));
  }
  return (float10)local_4;
}


