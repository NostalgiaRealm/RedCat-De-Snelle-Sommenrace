
/* ==== FUN_00420c40 @ 00420c40 ==== 
 * signature: undefined __fastcall FUN_00420c40(undefined4 param_1)
 * body: 00420c40-00420d17
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00420c40(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00477738 = local_1;
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_0046750c;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_0047773c = (undefined4 *)0x0;
  _DAT_00477740 = 0;
  DAT_00477744 = 0;
  if ((((uVar2 < 0xfffffffe) || (FUN_0044d5a1(), DAT_0047773c == (undefined4 *)0x0)) ||
      (cVar1 = *(char *)((int)DAT_0047773c + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_00401cf0(&DAT_00477738,'\x01');
      return;
    }
    if ((DAT_00477744 < 0x20) && (uVar2 <= DAT_00477744)) goto LAB_00420ced;
    FUN_00401cf0(&DAT_00477738,'\x01');
  }
  else if (uVar2 == 0) {
    *(char *)((int)DAT_0047773c + -1) = cVar1 + -1;
    FUN_00401cf0(&DAT_00477738,'\0');
    return;
  }
  FUN_00401f00(uVar2);
LAB_00420ced:
  puVar4 = &DAT_0046750c;
  puVar6 = DAT_0047773c;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  _DAT_00477740 = uVar2;
  *(undefined1 *)((int)DAT_0047773c + uVar2) = 0;
  return;
}


