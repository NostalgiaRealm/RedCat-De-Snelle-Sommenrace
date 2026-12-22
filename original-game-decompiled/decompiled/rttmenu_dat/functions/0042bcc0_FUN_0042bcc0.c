
/* ==== FUN_0042bcc0 @ 0042bcc0 ==== 
 * signature: undefined __stdcall FUN_0042bcc0(void)
 * body: 0042bcc0-0042bcf2
 */

void FUN_0042bcc0(void)

{
  int iVar1;
  
  if (DAT_004662e0 != 0xffffffff) {
    iVar1 = FUN_0042bd00(DAT_004662e0);
    while ((iVar1 != 0 && (iVar1 = FUN_004280c0(), iVar1 == 0))) {
      iVar1 = FUN_0042bd00(DAT_004662e0);
    }
  }
  return;
}


