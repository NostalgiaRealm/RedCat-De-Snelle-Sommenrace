
/* ==== FUN_00437390 @ 00437390 ==== 
 * signature: undefined __stdcall FUN_00437390(void)
 * body: 00437390-004373c4
 */

void FUN_00437390(void)

{
  undefined4 unaff_ESI;
  undefined4 *puVar1;
  
  puVar1 = &DAT_004b4804;
  do {
    FUN_00467b50(puVar1[-1],*puVar1,puVar1[1],unaff_ESI);
    puVar1 = puVar1 + 3;
  } while ((int)puVar1 < 0x4b48f4);
  FUN_004383a0();
  FUN_00438510();
  FUN_004382a0();
  return;
}


