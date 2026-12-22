
/* ==== FUN_00448cd0 @ 00448cd0 ==== 
 * signature: undefined __stdcall FUN_00448cd0(void)
 * body: 00448cd0-00448d14
 */

void FUN_00448cd0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 1000;
  puVar2 = &DAT_004e060c;
  do {
    puVar4 = puVar2 + -0x21;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar2[-1] = 0xffffffff;
    *puVar2 = 0xffffffff;
    iVar3 = iVar3 + -1;
    puVar2 = puVar2 + 0x22;
  } while (iVar3 != 0);
  FUN_0046cec0(0x448d20);
  return;
}


