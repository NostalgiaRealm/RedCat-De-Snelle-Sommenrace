
/* ==== FUN_0040a030 @ 0040a030 ==== 
 * signature: undefined4 __cdecl FUN_0040a030(int param_1)
 * body: 0040a030-0040a0d9
 */

undefined4 __cdecl FUN_0040a030(int param_1)

{
  char cVar1;
  
  if (DAT_0043d4dc == 0) {
    if (param_1 == 0) {
      cVar1 = _SmackSoundUseDirectSound_4(0);
      if (cVar1 == '\0') {
        FUN_004017ca((byte *)s__s__d____failed_to_set_directsou_0043141c);
      }
    }
    else {
      cVar1 = _SmackSoundUseDirectSound_4(param_1);
      if (cVar1 == '\0') {
        FUN_004017ca((byte *)s__s__d____failed_to_set_directsou_004313e0);
      }
    }
    FUN_0040a75c();
    FUN_0040a78c(1,0x1b);
    FUN_0040a78c(1,0xd);
    FUN_0040a78c(1,0x20);
    FUN_0040a78c(1,1);
    DAT_0043d4dc = 1;
  }
  return 0;
}


