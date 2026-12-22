
/* ==== FUN_0042f719 @ 0042f719 ==== 
 * signature: undefined __stdcall FUN_0042f719(void)
 * body: 0042f719-0042f71f
 */

void FUN_0042f719(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004958ac;
  do {
    FUN_00446100(puVar1[-1],*puVar1,puVar1[1]);
    puVar1 = puVar1 + 3;
  } while ((int)puVar1 < 0x495930);
  FUN_0042fe10();
  FUN_0042ff40();
  FUN_0042fd40();
  return;
}


