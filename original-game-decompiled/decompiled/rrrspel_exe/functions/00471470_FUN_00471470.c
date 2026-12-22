
/* ==== FUN_00471470 @ 00471470 ==== 
 * signature: undefined __stdcall FUN_00471470(void)
 * body: 00471470-004714e0
 */

void FUN_00471470(void)

{
  if (DAT_0051d010 != 0) {
    if (DAT_0051d014 != 0) {
      DAT_0051d014 = 0;
      (**(code **)(*DAT_0051d008 + 0x20))(DAT_0051d008);
      (**(code **)(*DAT_0051d008 + 8))(DAT_0051d008);
    }
    if (DAT_0051d018 != 0) {
      DAT_0051d018 = 0;
      (**(code **)(*DAT_0051cf00 + 0x20))(DAT_0051cf00);
      (**(code **)(*DAT_0051cf00 + 8))(DAT_0051cf00);
    }
    (**(code **)(*DAT_0051d00c + 8))(DAT_0051d00c);
    DAT_0051d010 = 0;
  }
  return;
}


