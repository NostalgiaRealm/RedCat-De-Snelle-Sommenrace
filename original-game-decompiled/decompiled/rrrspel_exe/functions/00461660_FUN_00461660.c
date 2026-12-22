
/* ==== FUN_00461660 @ 00461660 ==== 
 * signature: undefined __fastcall FUN_00461660(int param_1)
 * body: 00461660-004616b6
 */

void __fastcall FUN_00461660(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  piVar1 = (int *)FUN_00452b70(0x50d1c0);
  iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,uVar3);
  if (iVar2 != 0) {
    FUN_0045e410(iVar2);
    FUN_00465b80(s__s__d___D3DError_Setting_viewpor_004a0258);
  }
  return;
}


