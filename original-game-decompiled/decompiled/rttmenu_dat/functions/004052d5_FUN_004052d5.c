
/* ==== FUN_004052d5 @ 004052d5 ==== 
 * signature: undefined4 * __cdecl FUN_004052d5(undefined4 * param_1)
 * body: 004052d5-00405319
 */

undefined4 * __cdecl FUN_004052d5(undefined4 *param_1)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  byte bStack_8;
  
  uStack_10 = CONCAT31(0xffffff,(undefined1)uStack_10);
  uStack_c = CONCAT31((int3)DAT_0046d2a0,0xff);
  bStack_8 = (byte)((uint)DAT_0046d2a0 >> 0x18);
  DAT_0046d2a0 = DAT_0046d2a0 + 1;
  *param_1 = uStack_10;
  param_1[1] = uStack_c;
  *(ushort *)(param_1 + 2) = (ushort)bStack_8;
  return param_1;
}


