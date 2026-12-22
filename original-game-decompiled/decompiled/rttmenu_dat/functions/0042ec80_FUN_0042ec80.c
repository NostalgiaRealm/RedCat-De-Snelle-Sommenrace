
/* ==== FUN_0042ec80 @ 0042ec80 ==== 
 * signature: undefined __cdecl FUN_0042ec80(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0042ec80-0042ed34
 */

void __cdecl FUN_0042ec80(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (DAT_00482f28 != (code *)0x0) {
    if (DAT_00482a78 == 0) {
      FUN_00423b10((byte *)s__s__d____cd_rom_handlers_require_0046779c);
      return;
    }
    if ((((param_3 == 0x8000) || (param_3 == 0x8004)) && (*(int *)(param_4 + 4) == 2)) &&
       (uVar1 = FUN_00441317((void *)(uint)DAT_00482a78,(uint)DAT_00482a78),
       (*(uint *)(param_4 + 0xc) & 1 << ((char)uVar1 + 0xbfU & 0x1f)) != 0)) {
      (*DAT_00482f28)(param_3 != 0x8000);
      FUN_00423b10((byte *)s__s__d____Game_CD_ROM_was__s_in_d_0046775c);
    }
  }
  return;
}


