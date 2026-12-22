
/* ==== FUN_004043be @ 004043be ==== 
 * signature: int __register FUN_004043be(int param_1)
 * body: 004043be-004043bf
 */

int FUN_004043be(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00410008;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return param_1;
    }
    if (((param_1 == puVar1[1]) || (param_1 == puVar1[2])) || (param_1 == puVar1[3])) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1[4];
}


