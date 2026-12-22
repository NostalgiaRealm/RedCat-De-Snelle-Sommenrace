
/* ==== FUN_00401d3d @ 00401d3d ==== 
 * signature: undefined4 __register FUN_00401d3d(undefined4 param_1)
 * body: 00401d3d-00401d3f
 */

undefined4 FUN_00401d3d(undefined4 param_1)

{
  if (0 < (int)DAT_00411480) {
    if ((int)DAT_00411480 < 0xc) {
      DAT_0041142c = 7;
    }
    else {
      *DAT_00411484 = DAT_00411480 | 2;
      FUN_00401b2c((int)(DAT_00411484 + 1));
      DAT_00411484 = (uint *)0x0;
      param_1 = 0;
      DAT_00411480 = 0;
    }
  }
  return param_1;
}


