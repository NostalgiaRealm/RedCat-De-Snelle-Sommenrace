
/* ==== FUN_00408903 @ 00408903 ==== 
 * signature: undefined __stdcall FUN_00408903(void)
 * body: 00408903-004089b7
 */

void FUN_00408903(void)

{
  undefined1 *puVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(*(int *)(unaff_EBP + -0x20) + 8) != 0) {
    if (*(uint *)(unaff_EBP + -0x1c) < *(uint *)(*(int *)(unaff_EBP + -0x20) + 8)) {
      *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x1c);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 8);
    }
    FUN_00408670((undefined4 *)(*(int *)(unaff_EBP + -0x18) + 1),
                 *(undefined4 **)(*(int *)(unaff_EBP + -0x20) + 4),*(uint *)(unaff_EBP + -0x28));
  }
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 8);
  FUN_00408560(*(void **)(unaff_EBP + -0x20),'\x01');
  *(int *)(*(int *)(unaff_EBP + -0x20) + 4) = *(int *)(unaff_EBP + -0x18) + 1;
  puVar1 = (undefined1 *)FUN_00408820(*(int *)(*(int *)(unaff_EBP + -0x20) + 4));
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
  if (*(uint *)(unaff_EBP + -0x1c) < *(uint *)(unaff_EBP + -0x14)) {
    *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + -0x1c);
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + -0x14);
  }
  FUN_00408690(*(void **)(unaff_EBP + -0x20),*(int *)(unaff_EBP + -0x2c));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


