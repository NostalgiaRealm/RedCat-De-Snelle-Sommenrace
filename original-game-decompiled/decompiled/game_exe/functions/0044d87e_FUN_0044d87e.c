
/* ==== FUN_0044d87e @ 0044d87e ==== 
 * signature: undefined4 __cdecl FUN_0044d87e(int param_1)
 * body: 0044d87e-0044d900
 */

undefined4 __cdecl FUN_0044d87e(int param_1)

{
  int iVar1;
  float *pfVar2;
  
  iVar1 = FUN_0044e9b0(&DAT_005054c0,param_1);
  pfVar2 = (float *)(iVar1 + 0x5c);
  iVar1 = FUN_0044e9b0(&DAT_005054c0,param_1);
  FUN_0044e570((void *)(iVar1 + 0x50),pfVar2);
  iVar1 = FUN_0044e9b0(&DAT_005054c0,param_1);
  pfVar2 = (float *)(iVar1 + 0x68);
  iVar1 = FUN_0044e9b0(&DAT_005054c0,param_1);
  FUN_0044e570((void *)(iVar1 + 0x74),pfVar2);
  return 0;
}


