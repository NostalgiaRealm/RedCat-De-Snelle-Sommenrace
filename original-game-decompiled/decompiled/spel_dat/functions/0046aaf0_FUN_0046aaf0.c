
/* ==== FUN_0046aaf0 @ 0046aaf0 ==== 
 * signature: undefined4 __stdcall FUN_0046aaf0(int param_1, int param_2)
 * body: 0046aaf0-0046ab33
 */

undefined4 FUN_0046aaf0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_0046af40(DAT_0050b470,param_2,2);
    return *(undefined4 *)(iVar1 + 0x10);
  }
  if (param_1 != 1) {
    return 0xffffff;
  }
  iVar1 = FUN_0046aff0(DAT_0050b470,param_2,2);
  return *(undefined4 *)(iVar1 + 0x10);
}


