
/* ==== FUN_0045cce0 @ 0045cce0 ==== 
 * signature: undefined __fastcall FUN_0045cce0(int param_1)
 * body: 0045cce0-0045cd36
 */

void __fastcall FUN_0045cce0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  piVar1 = (int *)FUN_0044e430(0x505848);
  iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,uVar3);
  if (iVar2 != 0) {
    FUN_004599b0(iVar2);
    FUN_004611f0(s__s__d___D3DError_Setting_viewpor_00498ba0);
  }
  return;
}


