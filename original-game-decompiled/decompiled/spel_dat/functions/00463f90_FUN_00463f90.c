
/* ==== FUN_00463f90 @ 00463f90 ==== 
 * signature: undefined __fastcall FUN_00463f90(undefined4 param_1)
 * body: 00463f90-00464067
 */

void __fastcall FUN_00463f90(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00509510 = local_1;
  uVar2 = 0xffffffff;
  pcVar4 = s_display_004c05ac;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_00509514 = (char *)0x0;
  DAT_00509518 = 0;
  DAT_0050951c = 0;
  if (0xfffffffd < uVar2) {
    FUN_0048f97b();
  }
  if (((DAT_00509514 == (char *)0x0) || (cVar1 = DAT_00509514[-1], cVar1 == '\0')) || (cVar1 == -1))
  {
    if (uVar2 == 0) {
      FUN_0040b210(&DAT_00509510,'\x01');
      return;
    }
    if ((DAT_0050951c < 0x20) && (uVar2 <= DAT_0050951c)) goto LAB_0046403d;
    FUN_0040b210(&DAT_00509510,'\x01');
  }
  else if (uVar2 == 0) {
    DAT_00509514[-1] = cVar1 + -1;
    FUN_0040b210(&DAT_00509510,'\0');
    return;
  }
  FUN_0040b440(uVar2);
LAB_0046403d:
  pcVar4 = s_display_004c05ac;
  pcVar5 = DAT_00509514;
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
  DAT_00509518 = uVar2;
  DAT_00509514[uVar2] = '\0';
  return;
}


