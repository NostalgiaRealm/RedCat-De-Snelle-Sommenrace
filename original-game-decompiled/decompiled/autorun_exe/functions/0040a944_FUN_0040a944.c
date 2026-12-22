
/* ==== FUN_0040a944 @ 0040a944 ==== 
 * signature: undefined __register FUN_0040a944(void)
 * body: 0040a944-0040a964
 */

void FUN_0040a944(void)

{
  int *piVar1;
  char cVar2;
  char *unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  
  if (*(int *)(unaff_EBP + -0x28) == 0) {
    cVar2 = *unaff_EBX;
    if (cVar2 == '\0') {
      if (*(int *)(unaff_EBP + -0x24) <= *(int *)(unaff_EBP + -0x20)) goto LAB_0040a9a6;
      goto LAB_0040a975;
    }
  }
  else {
    if (-1 < *(int *)(unaff_EBP + -0x28)) {
      do {
        FUN_0040a965();
        piVar1 = (int *)(unaff_EBP + -0x28);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      FUN_0040a965();
      return;
    }
    *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
    if (*(int *)(unaff_EBP + -0x1c) < *(int *)(unaff_EBP + -0x24)) goto LAB_0040a9a6;
LAB_0040a975:
    cVar2 = '0';
  }
  if (*(int *)(unaff_EBP + -0x24) == 0) {
    *(ushort *)unaff_EDI = CONCAT11(cVar2,DAT_004114ef);
  }
  else {
    *unaff_EDI = cVar2;
    if (((*(char *)(unaff_EBP + -8) != '\0') && (1 < *(int *)(unaff_EBP + -0x24))) &&
       ((char)((ushort)*(int *)(unaff_EBP + -0x24) % 3) == '\x01')) {
      unaff_EDI[1] = DAT_004114ee;
    }
  }
LAB_0040a9a6:
  *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + -1;
  return;
}


