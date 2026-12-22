
/* ==== FUN_00435481 @ 00435481 ==== 
 * signature: undefined __cdecl FUN_00435481(undefined4 param_1)
 * body: 00435481-004354be
 */

void __cdecl FUN_00435481(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0043541a();
  if (iVar1 == -1) {
    FUN_004265ba((byte *)s__s__d_____set_help_key__No_free_k_0046faf8);
  }
  else {
    *(undefined4 *)(&DAT_0046f970 + iVar1 * 4) = param_1;
  }
  return;
}


