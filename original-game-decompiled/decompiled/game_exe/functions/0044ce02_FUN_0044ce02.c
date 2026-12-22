
/* ==== FUN_0044ce02 @ 0044ce02 ==== 
 * signature: undefined __cdecl FUN_0044ce02(int param_1)
 * body: 0044ce02-0044ce7f
 */

void __cdecl FUN_0044ce02(int param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xffffffff;
  pvVar1 = (void *)FUN_0044e8f0(&DAT_005054c0,param_1);
  FUN_0044e280(pvVar1,uVar3);
  iVar2 = FUN_0044e8f0(&DAT_005054c0,param_1);
  *(undefined4 *)(iVar2 + 0xa1) = 1;
  uVar3 = 0xffffffff;
  pvVar1 = (void *)FUN_0044e9b0(&DAT_005054c0,param_1);
  FUN_0044e2c0(pvVar1,uVar3);
  uVar3 = 0xffffffff;
  pvVar1 = (void *)FUN_0044e9b0(&DAT_005054c0,param_1);
  FUN_0044e2a0(pvVar1,uVar3);
  FUN_00459590(&DAT_005054c0,param_1);
  return;
}


