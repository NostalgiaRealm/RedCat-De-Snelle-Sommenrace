
/* ==== FUN_0044cf4e @ 0044cf4e ==== 
 * signature: int __cdecl FUN_0044cf4e(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 0044cf4e-0044d02a
 */

int __cdecl
FUN_0044cf4e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  iVar1 = FUN_0044cf3f();
  puVar2 = (undefined4 *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  *puVar2 = 1;
  pvVar3 = (void *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  FUN_0044e2c0(pvVar3,param_4);
  pvVar3 = (void *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  FUN_0044e2a0(pvVar3,param_5);
  pvVar3 = (void *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  FUN_0044e2e0(pvVar3,param_1,param_2,param_3);
  iVar4 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar4 + 0x9d) = param_6;
  iVar4 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar4 + 0x91) = 1;
  return iVar1;
}


