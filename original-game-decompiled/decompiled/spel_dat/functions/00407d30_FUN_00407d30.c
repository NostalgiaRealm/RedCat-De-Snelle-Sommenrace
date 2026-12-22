
/* ==== FUN_00407d30 @ 00407d30 ==== 
 * signature: float10 __cdecl FUN_00407d30(int param_1, float param_2)
 * body: 00407d30-00407dac
 */

float10 __cdecl FUN_00407d30(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)param_2 * 0x50;
  iVar4 = 0;
  param_2 = 500.0;
  iVar1 = *(int *)(iVar3 + 0x24 + DAT_0050b3e0);
  if (iVar1 < 1) {
    return (float10)500.0;
  }
  do {
    iVar2 = FUN_00468d80((void *)(DAT_0050b3e0 + iVar3),iVar4);
    if ((iVar2 != param_1) && (*(float *)(DAT_00509728 + 0x98 + iVar2 * 0xc4) < param_2)) {
      param_2 = *(float *)(DAT_00509728 + 0x98 + iVar2 * 0xc4);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < iVar1);
  return (float10)param_2;
}


