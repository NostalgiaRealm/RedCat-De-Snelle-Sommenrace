
/* ==== FUN_004716f0 @ 004716f0 ==== 
 * signature: undefined __stdcall FUN_004716f0(void)
 * body: 004716f0-00471725
 */

void FUN_004716f0(void)

{
  DAT_0051ec30 = (undefined4 *)FUN_00472aa0(0x80);
  if (DAT_0051ec30 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_0051ec30 = 0;
  DAT_0051ec2c = DAT_0051ec30;
  return;
}


