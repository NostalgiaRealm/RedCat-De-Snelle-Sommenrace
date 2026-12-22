
/* ==== FUN_0048d180 @ 0048d180 ==== 
 * signature: undefined __stdcall FUN_0048d180(void)
 * body: 0048d180-0048d1a2
 */

void FUN_0048d180(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_005363b8;
  for (iVar1 = 10000; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_0053fff8 = 0;
  DAT_0053fffc = 1;
  return;
}


