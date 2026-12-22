
/* ==== FUN_0044ce94 @ 0044ce94 ==== 
 * signature: int __cdecl FUN_0044ce94(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044ce94-0044cf3e
 */

int __cdecl FUN_0044ce94(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  iVar1 = FUN_0044cf3f();
  puVar2 = (undefined4 *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  *puVar2 = 1;
  pvVar3 = (void *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  FUN_0044e2c0(pvVar3,param_1);
  pvVar3 = (void *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  FUN_0044e2a0(pvVar3,param_2);
  iVar4 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar4 + 0x9d) = param_3;
  iVar4 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar4 + 0x91) = 1;
  return iVar1;
}


