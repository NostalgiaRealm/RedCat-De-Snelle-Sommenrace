
/* ==== FUN_0041b140 @ 0041b140 ==== 
 * signature: undefined1 * __stdcall FUN_0041b140(undefined1 * param_1)
 * body: 0041b140-0041b255
 */

undefined1 * FUN_0041b140(undefined1 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_421;
  undefined1 local_420 [4];
  char *local_41c;
  uint local_418;
  undefined4 local_414;
  undefined4 local_410;
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0045996b;
  local_c = ExceptionList;
  local_410 = 0;
  local_420[0] = local_421;
  local_41c = (char *)0x0;
  local_418 = 0;
  local_414 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0044e295(local_40c,0x400,(byte *)s__s_d__s_00466804);
  uVar3 = 0xffffffff;
  pcVar5 = local_40c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_00401de0(local_420,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = local_40c;
    pcVar6 = local_41c;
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
    local_41c[uVar3] = '\0';
    local_418 = uVar3;
  }
  *param_1 = local_420[0];
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00402500(param_1,local_420,0,0xffffffff);
  if (local_41c != (char *)0x0) {
    cVar1 = local_41c[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596(local_41c + -1);
    }
    else {
      local_41c[-1] = cVar1 + -1;
    }
  }
  ExceptionList = local_c;
  return param_1;
}


