
/* ==== FUN_00409c19 @ 00409c19 ==== 
 * signature: undefined __cdecl FUN_00409c19(int param_1, byte * param_2)
 * body: 00409c19-00409ca9
 */

void __cdecl FUN_00409c19(int param_1,byte *param_2)

{
  int iVar1;
  byte local_104 [256];
  
  iVar1 = FUN_00425430();
  FUN_00440066(local_104,0x100,param_2,(undefined4 *)&stack0x0000000c);
  FUN_00425440(0x452214);
  FUN_0040a290(param_1);
  FUN_0041862c(param_1,100,300,0x1ae,local_104);
  FUN_00425440(iVar1);
  return;
}


