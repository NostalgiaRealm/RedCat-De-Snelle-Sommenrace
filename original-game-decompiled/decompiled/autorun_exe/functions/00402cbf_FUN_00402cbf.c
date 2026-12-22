
/* ==== FUN_00402cbf @ 00402cbf ==== 
 * signature: undefined __register FUN_00402cbf(void)
 * body: 00402cbf-00402cd9
 */

void FUN_00402cbf(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_004053a8();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  FUN_004029a4((int *)piVar1[2]);
  return;
}


