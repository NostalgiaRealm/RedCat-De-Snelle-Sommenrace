
/* ==== FUN_0046ecb0 @ 0046ecb0 ==== 
 * signature: undefined __stdcall FUN_0046ecb0(void)
 * body: 0046ecb0-0046ecf7
 */

void FUN_0046ecb0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 1000;
  puVar2 = &DAT_0050b614;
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
  FUN_0048fc21(0x46ed00);
  return;
}


