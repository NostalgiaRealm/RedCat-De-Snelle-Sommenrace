
/* ==== FUN_004644d0 @ 004644d0 ==== 
 * signature: undefined __fastcall FUN_004644d0(undefined4 param_1)
 * body: 004644d0-004645a7
 */

void __fastcall FUN_004644d0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_005094f0 = local_1;
  uVar2 = 0xffffffff;
  pcVar4 = s_resolution_004c05cc;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_005094f4 = (char *)0x0;
  DAT_005094f8 = 0;
  DAT_005094fc = 0;
  if (0xfffffffd < uVar2) {
    FUN_0048f97b();
  }
  if (((DAT_005094f4 == (char *)0x0) || (cVar1 = DAT_005094f4[-1], cVar1 == '\0')) || (cVar1 == -1))
  {
    if (uVar2 == 0) {
      FUN_0040b210(&DAT_005094f0,'\x01');
      return;
    }
    if ((DAT_005094fc < 0x20) && (uVar2 <= DAT_005094fc)) goto LAB_0046457d;
    FUN_0040b210(&DAT_005094f0,'\x01');
  }
  else if (uVar2 == 0) {
    DAT_005094f4[-1] = cVar1 + -1;
    FUN_0040b210(&DAT_005094f0,'\0');
    return;
  }
  FUN_0040b440(uVar2);
LAB_0046457d:
  pcVar4 = s_resolution_004c05cc;
  pcVar5 = DAT_005094f4;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  DAT_005094f8 = uVar2;
  DAT_005094f4[uVar2] = '\0';
  return;
}


