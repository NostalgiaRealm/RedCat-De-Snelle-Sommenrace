
/* ==== FUN_0040aba0 @ 0040aba0 ==== 
 * signature: float10 __cdecl FUN_0040aba0(int param_1, float param_2)
 * body: 0040aba0-0040ac16
 */

float10 __cdecl FUN_0040aba0(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_2 * 0x50;
  iVar3 = 0;
  param_2 = 500.0;
  iVar1 = *(int *)(DAT_004e0410 + 0x24 + iVar4);
  if (0 < iVar1) {
    do {
      iVar2 = FUN_00444700((void *)(DAT_004e0410 + iVar4),iVar3);
      if ((iVar2 != param_1) && (*(float *)(iVar2 * 0xb0 + 0x84 + DAT_004de6c8) < param_2)) {
        param_2 = *(float *)(iVar2 * 0xb0 + 0x84 + DAT_004de6c8);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return (float10)param_2;
}


