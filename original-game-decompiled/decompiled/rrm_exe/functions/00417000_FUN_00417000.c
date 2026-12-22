
/* ==== FUN_00417000 @ 00417000 ==== 
 * signature: undefined __fastcall FUN_00417000(void * param_1)
 * body: 00417000-0041704e
 */

void __fastcall FUN_00417000(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = FUN_0041b110();
  iVar1 = FUN_0041c0e0(iVar1);
  iVar3 = 2;
  uVar4 = 0;
  do {
    iVar2 = FUN_004189f0(param_1,uVar4 + iVar1);
    iVar2 = FUN_00415a90(iVar2);
    if (iVar2 == 0) {
      FUN_004167c0(param_1,uVar4);
    }
    else {
      FUN_00416b80(param_1,iVar3,uVar4);
      iVar3 = iVar3 + -1;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 4);
  return;
}


