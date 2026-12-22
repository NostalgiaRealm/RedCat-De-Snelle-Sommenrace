
/* ==== FUN_00406768 @ 00406768 ==== 
 * signature: uint __cdecl FUN_00406768(uint param_1)
 * body: 00406768-0040680a
 */

uint __cdecl FUN_00406768(uint param_1)

{
  uint uVar1;
  undefined4 local_88 [32];
  undefined1 local_8;
  undefined3 uStack_7;
  
  FUN_00423b10((byte *)s______Adding_player__s_00454b04);
  uVar1 = FUN_00406631(param_1,&DAT_00471d80 + param_1 * 0x4d,
                       *(undefined4 *)(&DAT_00471dc1 + param_1 * 0x4d));
  _local_8 = CONCAT31(uStack_7,(char)uVar1);
  if ((uVar1 & 0xff) != 0) {
    FUN_00423b10((byte *)s______OK_00454b1c);
    FUN_0043dfc0(param_1,(speler_record_t *)local_88);
    *(undefined4 *)(&DAT_00471dc5 + param_1 * 0x4d) = local_88[0];
    uVar1 = FUN_00406bc8(param_1,(int)local_88);
  }
  return CONCAT31((int3)(uVar1 >> 8),local_8);
}


