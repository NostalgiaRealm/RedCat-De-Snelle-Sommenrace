
/* ==== FUN_00432c30 @ 00432c30 ==== 
 * signature: undefined4 __stdcall FUN_00432c30(void)
 * body: 00432c30-00432dfb
 */

undefined4 FUN_00432c30(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_stack_0003e804;
  
  FUN_00472b50();
  iVar1 = *(int *)(DAT_0050d490 + DAT_0049f6f8 * 4);
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 0x48) = *DAT_0050d070;
  *(undefined4 *)(iVar1 + 0x58) = 1;
  if (*(int *)(iVar1 + 0x5c) == 1) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  if (DAT_0050d454 != 0) {
    DAT_0050d454 = 0;
    iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,1,*DAT_0050d070);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
    }
  }
  if (in_stack_0003e804 != 0) {
    puVar3 = (undefined4 *)(in_stack_0003e804 + 0xd4);
    puVar4 = &DAT_0050d3dc;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 0x68))(DAT_0050d41c,1,&DAT_0050d3dc);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FOG__error_setting_tra_0048cd8c);
    }
    iVar1 = FUN_00432b00(in_stack_0003e804,(undefined4 *)&stack0xfffffff4,8000);
    if (DAT_0050d45c != 0) {
      DAT_0050d45c = 0;
      iVar2 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,7,0);
      if (iVar2 != 0) {
        FUN_0045e410(iVar2);
        FUN_00465b80(s__s__d_____ZBUFFER__error_setting_0048e5fc);
      }
    }
    iVar1 = (**(code **)(*DAT_0050d41c + 0x74))(DAT_0050d41c,2,2,&stack0xfffffff4,iVar1,1);
    if (iVar1 != 0) {
      FUN_00465b80(s__s___d__DramPrimitive_error_00497bd8);
    }
    if (DAT_0050d45c != 1) {
      DAT_0050d45c = 1;
      iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,7,1);
      if (iVar1 != 0) {
        FUN_0045e410(iVar1);
        FUN_00465b80(s__s__d_____ZBUFFER__error_setting_0048e5fc);
      }
    }
    return 1;
  }
  return 0;
}


