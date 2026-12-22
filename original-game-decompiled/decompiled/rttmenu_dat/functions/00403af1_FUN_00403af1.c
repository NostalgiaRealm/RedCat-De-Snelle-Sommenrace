
/* ==== FUN_00403af1 @ 00403af1 ==== 
 * signature: undefined __stdcall FUN_00403af1(void)
 * body: 00403af1-00403b99
 */

void FUN_00403af1(void)

{
  int local_10 [3];
  
  if (DAT_0046c30c != 0) {
    local_10[0] = 0x104;
    local_10[1] = 0x147;
    local_10[2] = 0x18a;
    mouse_event(0x8001,0x151feae / DAT_00463cb8,
                (((local_10[*(int *)(DAT_0046c30c + 0x10)] + 0x36 +
                  local_10[*(int *)(DAT_0046c30c + 0x10)]) / 2) * 0xffff) / DAT_00463cbc,0,0);
  }
  return;
}


