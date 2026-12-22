
/* ==== FUN_0042f210 @ 0042f210 ==== 
 * signature: undefined __cdecl FUN_0042f210(int param_1, int param_2)
 * body: 0042f210-0042f248
 */

void __cdecl FUN_0042f210(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != -1) {
    uVar1 = FUN_0044c2b0(&DAT_004d5c98,param_2);
    *(undefined4 *)(DAT_004de6c8 + 0x14 + param_1 * 0xb0) = uVar1;
    *(undefined4 *)(DAT_004de6c8 + 0x40 + param_1 * 0xb0) = 1;
  }
  return;
}


