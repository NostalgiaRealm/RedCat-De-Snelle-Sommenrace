
/* ==== FUN_0044fe60 @ 0044fe60 ==== 
 * signature: undefined4 * __fastcall FUN_0044fe60(undefined4 * param_1)
 * body: 0044fe60-0044ff01
 */

undefined4 * __fastcall FUN_0044fe60(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  *param_1 = &PTR_FUN_00483e68;
  param_1[1] = 0;
  param_1[4] = 0;
  pcVar4 = s_SOUND_INI_0049c89c;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  pcVar5 = (char *)(param_1 + 0x21c);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  param_1[0x214] = 0;
  param_1[0x215] = 0;
  param_1[0x216] = 0;
  param_1[0x218] = 0;
  param_1[0x219] = 0;
  param_1[5] = 0;
  param_1[0x207] = 0;
  param_1[2] = 0;
  param_1[0x21a] = 0;
  param_1[0x21b] = 100;
  param_1[6] = 100;
  param_1[3] = 200;
  param_1[0x25d] = 0x3f800000;
  return param_1;
}


