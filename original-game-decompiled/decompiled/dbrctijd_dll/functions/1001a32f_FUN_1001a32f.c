
/* ==== FUN_1001a32f @ 1001a32f ==== 
 * signature: undefined __stdcall FUN_1001a32f(void)
 * body: 1001a32f-1001a37f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1001a380-1001a380
 */

void FUN_1001a32f(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_1000e5ac();
  puVar1 = FUN_10015675(0xc);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_100156a9((int)puVar1);
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_1001c87c;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  puVar1[2] = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 **)(unaff_EBP + 8) = puVar1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + 8,&DAT_10022400);
}


