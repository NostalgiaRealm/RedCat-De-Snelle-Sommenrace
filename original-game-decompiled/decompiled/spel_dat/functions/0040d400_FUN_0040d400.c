
/* ==== FUN_0040d400 @ 0040d400 ==== 
 * signature: undefined __cdecl FUN_0040d400(int param_1, int param_2)
 * body: 0040d400-0040d532
 */

void __cdecl FUN_0040d400(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1c [4];
  char *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d438;
  local_c = ExceptionList;
  if (param_2 == -1) {
    ExceptionList = &local_c;
    FUN_00483530((byte *)s__>_contestant__d__voice__d_004a6e60);
    FUN_00483530((byte *)s__s__d____Playing_voice_004a6eb8);
    local_1c[0] = 0xff;
    uVar3 = 0xffffffff;
    pcVar5 = s_HIT_BY_RC_004a6ed0;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    local_18 = (char *)0x0;
    local_14 = 0;
    local_10 = 0;
    uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar5 = s_HIT_BY_RC_004a6ed0;
      pcVar6 = local_18;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      local_18[uVar3] = '\0';
      local_14 = uVar3;
    }
    local_4 = 0;
    FUN_00433bd0(param_1 + 1,(uint)local_1c);
    local_4 = 0xffffffff;
    if (local_18 != (char *)0x0) {
      cVar1 = local_18[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970(local_18 + -1);
      }
      else {
        local_18[-1] = cVar1 + -1;
      }
    }
    local_18 = (char *)0x0;
    local_14 = 0;
    local_10 = 0;
    FUN_00483530((byte *)s__s__d____Done_playing_voice_004a6f18);
  }
  ExceptionList = local_c;
  return;
}


