
/* ==== FUN_0048f8b0 @ 0048f8b0 ==== 
 * signature: undefined __cdecl FUN_0048f8b0(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0048f8b0-0048f964
 */

void __cdecl FUN_0048f8b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (DAT_005405f0 != (code *)0x0) {
    if (DAT_005361b0 == 0) {
      FUN_00483530((byte *)s__s__d____cd_rom_handlers_require_004c8980);
      return;
    }
    if ((((param_3 == 0x8000) || (param_3 == 0x8004)) && (*(int *)(param_4 + 4) == 2)) &&
       (uVar1 = FUN_00492058((void *)(uint)DAT_005361b0,(uint)DAT_005361b0),
       (*(uint *)(param_4 + 0xc) & 1 << ((char)uVar1 + 0xbfU & 0x1f)) != 0)) {
      (*DAT_005405f0)(param_3 != 0x8000);
      FUN_00483530((byte *)s__s__d____Game_CD_ROM_was__s_in_d_004c8940);
    }
  }
  return;
}


