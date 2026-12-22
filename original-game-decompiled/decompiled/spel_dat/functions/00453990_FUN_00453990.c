
/* ==== FUN_00453990 @ 00453990 ==== 
 * signature: undefined4 __fastcall FUN_00453990(int * param_1)
 * body: 00453990-004539c1
 */

undefined4 __fastcall FUN_00453990(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0xc;
  piVar3 = param_1;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_00453850((int)param_1);
  uVar2 = FUN_00453340(param_1);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


