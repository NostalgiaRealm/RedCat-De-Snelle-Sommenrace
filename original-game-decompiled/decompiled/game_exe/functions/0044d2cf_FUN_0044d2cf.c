
/* ==== FUN_0044d2cf @ 0044d2cf ==== 
 * signature: int __cdecl FUN_0044d2cf(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 0044d2cf-0044d3e8
 */

int __cdecl
FUN_0044d2cf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  
  iVar1 = FUN_0044cf3f();
  puVar2 = (undefined4 *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  *puVar2 = 2;
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 4) = param_7;
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 8) = param_8;
  pvVar4 = (void *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  FUN_0044e2e0(pvVar4,param_1,param_2,param_3);
  pvVar4 = (void *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  FUN_0044e310(pvVar4,param_4,param_5,param_6);
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 0x9d) = param_9;
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 0x91) = 1;
  return iVar1;
}


