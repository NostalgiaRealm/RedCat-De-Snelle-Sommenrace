
/* ==== FUN_0044d13a @ 0044d13a ==== 
 * signature: int __cdecl FUN_0044d13a(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044d13a-0044d1e9
 */

int __cdecl FUN_0044d13a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_0044cf3f();
  puVar2 = (undefined4 *)FUN_0044e9b0(&DAT_005054c0,iVar1);
  *puVar2 = 2;
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 4) = param_1;
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 8) = param_2;
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 0x9d) = param_3;
  iVar3 = FUN_0044e9b0(&DAT_005054c0,iVar1);
  *(undefined4 *)(iVar3 + 0x91) = 1;
  return iVar1;
}


