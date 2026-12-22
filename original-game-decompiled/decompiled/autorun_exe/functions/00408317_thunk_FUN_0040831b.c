
/* ==== thunk_FUN_0040831b @ 00408317 ==== 
 * signature: undefined __register thunk_FUN_0040831b(void)
 * body: 00408317-00408318
 * thunk to: FUN_0040831b
 */

void thunk_FUN_0040831b(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  uint unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  int *piVar4;
  
  do {
    while( true ) {
      iVar2 = FUN_004035b0(unaff_ESI);
      if ((iVar2 < *unaff_EBX) || (*(char *)(unaff_ESI + -1 + *unaff_EBX) == ' ')) break;
      *unaff_EBX = *unaff_EBX + 1;
    }
    FUN_00407e08(unaff_ESI,unaff_EBX);
    iVar2 = FUN_004035b0(unaff_ESI);
    if (iVar2 < *unaff_EBX) break;
    piVar4 = (int *)(unaff_EBP + -0x20);
    uVar3 = FUN_004035b0((int)DAT_00411500);
    FUN_004037b4(unaff_ESI,*unaff_EBX,uVar3,piVar4);
    iVar2 = FUN_00406438(DAT_00411500,*(undefined **)(unaff_EBP + -0x20));
    if (iVar2 == 0) break;
    piVar4 = (int *)(unaff_EBP + -0x20);
    uVar3 = FUN_004035b0((int)DAT_00411504);
    FUN_004037b4(unaff_ESI,*unaff_EBX,uVar3,piVar4);
    iVar2 = FUN_00406438(DAT_00411504,*(undefined **)(unaff_EBP + -0x20));
  } while (iVar2 != 0);
  uVar1 = FUN_00407044(unaff_EDI,*(ushort *)(unaff_EBP + -0x12),*(ushort *)(unaff_EBP + -0x14),
                       *(double **)(unaff_EBP + -8));
  *(undefined1 *)(unaff_EBP + -9) = uVar1;
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004083cf;
  uStack00000004 = 0x4083c7;
  FUN_0040337c((int *)(unaff_EBP + -0x20),2);
  return;
}


