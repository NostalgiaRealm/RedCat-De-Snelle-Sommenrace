
/* ==== FUN_00432230 @ 00432230 ==== 
 * signature: undefined4 __stdcall FUN_00432230(void)
 * body: 00432230-004323fb
 */

undefined4 FUN_00432230(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_stack_0003e804;
  
  FUN_0046e1e0();
  iVar1 = *(int *)(DAT_00505b18 + DAT_00498040 * 4);
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 0x48) = *DAT_00505708;
  *(undefined4 *)(iVar1 + 0x58) = 1;
  if (*(int *)(iVar1 + 0x5c) == 1) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  if (DAT_00505adc != 0) {
    DAT_00505adc = 0;
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,1,*DAT_00505708);
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____TEXTURE__error_setting_00488c88);
    }
  }
  if (in_stack_0003e804 != 0) {
    puVar3 = (undefined4 *)(in_stack_0003e804 + 0xd4);
    puVar4 = &DAT_00505a64;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x68))(DAT_00505aa4,1,&DAT_00505a64);
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____FOG__error_setting_tra_00485cbc);
    }
    iVar1 = FUN_00432100(in_stack_0003e804,(undefined4 *)&stack0xfffffff4,8000);
    if (DAT_00505ae4 != 0) {
      DAT_00505ae4 = 0;
      iVar2 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,7,0);
      if (iVar2 != 0) {
        FUN_004599b0(iVar2);
        FUN_004611f0(s__s__d_____ZBUFFER__error_setting_0048752c);
      }
    }
    iVar1 = (**(code **)(*DAT_00505aa4 + 0x74))(DAT_00505aa4,2,2,&stack0xfffffff4,iVar1,1);
    if (iVar1 != 0) {
      FUN_004611f0(s__s___d__DramPrimitive_error_00490af0);
    }
    if (DAT_00505ae4 != 1) {
      DAT_00505ae4 = 1;
      iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,7,1);
      if (iVar1 != 0) {
        FUN_004599b0(iVar1);
        FUN_004611f0(s__s__d_____ZBUFFER__error_setting_0048752c);
      }
    }
    return 1;
  }
  return 0;
}


