
/* ==== FUN_0042eef0 @ 0042eef0 ==== 
 * signature: undefined __stdcall FUN_0042eef0(void)
 * body: 0042eef0-0042ef24
 */

void FUN_0042eef0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_0048e7c4;
  do {
    FUN_00442470(puVar1[-1],*puVar1,puVar1[1]);
    puVar1 = puVar1 + 3;
  } while ((int)puVar1 < 0x48e848);
  FUN_0042f5b0();
  FUN_0042f6e0();
  FUN_0042f4e0();
  return;
}


