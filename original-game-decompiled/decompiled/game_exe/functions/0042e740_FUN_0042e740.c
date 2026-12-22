
/* ==== FUN_0042e740 @ 0042e740 ==== 
 * signature: undefined __cdecl FUN_0042e740(int param_1, byte * param_2)
 * body: 0042e740-0042e76a
 */

void __cdecl FUN_0042e740(int param_1,byte *param_2)

{
  undefined4 uVar1;
  
  if (param_2 != (byte *)0x0) {
    uVar1 = FUN_0044c260(&DAT_004d5c98,param_2);
    *(undefined4 *)(param_1 * 0xb0 + 0x14 + DAT_004de6c8) = uVar1;
  }
  return;
}


