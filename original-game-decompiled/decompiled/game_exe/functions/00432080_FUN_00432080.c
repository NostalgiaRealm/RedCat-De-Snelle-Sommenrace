
/* ==== FUN_00432080 @ 00432080 ==== 
 * signature: undefined4 __cdecl FUN_00432080(int param_1)
 * body: 00432080-004320d7
 */

undefined4 __cdecl FUN_00432080(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_1 != 0) {
    piVar2 = *(int **)(param_1 + 0x78);
    while (piVar2 != (int *)0x0) {
      piVar1 = (int *)piVar2[1];
      FUN_00431f70(piVar2,param_1);
      piVar2 = piVar1;
    }
    FUN_00431b90();
    lVar4 = __ftol();
    iVar3 = (int)lVar4 + *(int *)(param_1 + 0x84);
    if (0 < iVar3) {
      do {
        FUN_00431d90(param_1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    return 1;
  }
  return 0;
}


