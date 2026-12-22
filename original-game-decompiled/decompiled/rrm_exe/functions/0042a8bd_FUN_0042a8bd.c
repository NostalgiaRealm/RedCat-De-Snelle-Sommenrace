
/* ==== FUN_0042a8bd @ 0042a8bd ==== 
 * signature: undefined4 __stdcall FUN_0042a8bd(void)
 * body: 0042a8bd-0042a91c
 */

undefined4 FUN_0042a8bd(void)

{
  undefined4 uVar1;
  
  if (DAT_0047c8ac == 0) {
    uVar1 = 0;
  }
  else {
    if (((DAT_0046ac3c != 1) && (DAT_0046ac3c == 2)) && (DAT_0047c8d0 != (int *)0x0)) {
      (**(code **)(*DAT_0047c8d0 + 8))(DAT_0047c8d0);
      DAT_0047c8d0 = (int *)0x0;
    }
    DAT_0047c8ac = 0;
    uVar1 = 1;
  }
  return uVar1;
}


