
/* ==== FUN_0044d1ea @ 0044d1ea ==== 
 * signature: int __cdecl FUN_0044d1ea(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 0044d1ea-0044d2ce
 */

int __cdecl
FUN_0044d1ea(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  void *this;
  
  iVar1 = FUN_0044cf3f();
  puVar2 = (undefined4 *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  *puVar2 = 2;
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 4) = param_4;
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 8) = param_5;
  this = (void *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  FUN_0044e2e0(this,param_1,param_2,param_3);
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 0x9d) = param_6;
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 0x91) = 1;
  return iVar1;
}


