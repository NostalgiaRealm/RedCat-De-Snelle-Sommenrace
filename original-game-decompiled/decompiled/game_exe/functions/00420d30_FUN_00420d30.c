
/* ==== FUN_00420d30 @ 00420d30 ==== 
 * signature: undefined4 __stdcall FUN_00420d30(void)
 * body: 00420d30-00420d53
 */

undefined4 FUN_00420d30(void)

{
  if (((((byte)DAT_004d5864 & 0x10) != 0) && (((byte)DAT_004d5868 & 0x20) != 0)) &&
     (DAT_004d587c != 0)) {
    return 1;
  }
  return 0;
}


