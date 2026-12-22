
/* ==== FUN_004617c0 @ 004617c0 ==== 
 * signature: undefined __fastcall FUN_004617c0(int param_1)
 * body: 004617c0-00461817
 */

void __fastcall FUN_004617c0(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x44))
                        (*(undefined4 *)(param_1 + 0x2c),param_1), iVar1 != 0)) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d___D3DError_Creating_viewpo_004a0284);
  }
  return;
}


