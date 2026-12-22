
/* ==== FUN_00401ac9 @ 00401ac9 ==== 
 * signature: undefined4 * __register FUN_00401ac9(uint param_1)
 * body: 00401ac9-00401acb
 */

undefined4 * FUN_00401ac9(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0041148c;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_0041148c) {
      DAT_0041142c = 3;
      return (undefined4 *)0x0;
    }
    if (((uint)puVar1[2] <= param_1) && (param_1 < (uint)(puVar1[2] + puVar1[3]))) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}


