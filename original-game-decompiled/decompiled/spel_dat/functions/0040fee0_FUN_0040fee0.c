
/* ==== FUN_0040fee0 @ 0040fee0 ==== 
 * signature: undefined __fastcall FUN_0040fee0(void * param_1)
 * body: 0040fee0-0040ff45
 */

void __fastcall FUN_0040fee0(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  iVar3 = 0;
  iVar1 = FUN_004424f0(0x508f70);
  if (0 < iVar1) {
    piVar4 = (int *)((int)param_1 + 0xdc);
    do {
      if (2 < iVar3) {
        return;
      }
      iVar1 = FUN_00442610(&DAT_00508f70,iVar2);
      iVar1 = FUN_00444df0(iVar1);
      if (iVar1 != -1) {
        FUN_0040faf0(param_1,iVar1);
        *piVar4 = iVar1;
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = FUN_004424f0(0x508f70);
    } while (iVar2 < iVar1);
  }
  return;
}


