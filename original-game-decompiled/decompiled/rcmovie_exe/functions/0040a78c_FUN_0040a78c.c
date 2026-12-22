
/* ==== FUN_0040a78c @ 0040a78c ==== 
 * signature: undefined __cdecl FUN_0040a78c(int param_1, undefined4 param_2)
 * body: 0040a78c-0040a809
 */

void __cdecl FUN_0040a78c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____set_smacker_key__Unkno_00431634);
  }
  else {
    iVar1 = FUN_0040a725();
    if (iVar1 == -1) {
      FUN_004017ca((byte *)s__s__d_____set_smacker_key__No_fr_004315e8);
    }
    else {
      *(undefined4 *)(&DAT_0043d438 + iVar1 * 8) = param_2;
      *(int *)(&DAT_0043d43c + iVar1 * 8) = param_1;
    }
  }
  return;
}


