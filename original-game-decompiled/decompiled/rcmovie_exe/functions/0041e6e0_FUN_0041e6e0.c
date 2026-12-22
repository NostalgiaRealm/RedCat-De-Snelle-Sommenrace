
/* ==== FUN_0041e6e0 @ 0041e6e0 ==== 
 * signature: undefined __cdecl FUN_0041e6e0(undefined4 param_1, undefined4 param_2)
 * body: 0041e6e0-0041e71b
 */

void __cdecl FUN_0041e6e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041e720();
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d____Invalid_action_key_00436d94);
  }
  (&DAT_0043e1d8)[iVar1 * 2] = param_1;
  (&DAT_0043e1dc)[iVar1 * 2] = param_2;
  return;
}


