
/* ==== FUN_004103bc @ 004103bc ==== 
 * signature: undefined1 __stdcall FUN_004103bc(void)
 * body: 004103bc-004104c9
 */

undefined1 FUN_004103bc(void)

{
  bool bVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  uVar2 = 0xff;
  FUN_0040132a(0x46f7f8);
  FUN_0042c400();
  FUN_0041007d('\0');
  bVar1 = FUN_0040ba42();
  if (CONCAT31(extraout_var,bVar1) == 1) {
    uVar3 = FUN_00407692();
    if ((uVar3 & 0xff) == 0) {
      uVar2 = FUN_00413ce2();
    }
    else {
      FUN_00423b10((byte *)s_returning_1_0045addc);
      uVar2 = 1;
    }
  }
  FUN_0040ffb8('\0');
  FUN_004163a2(&DAT_0046f4a8,1,'\x01');
  FUN_00410104(0,DAT_00472088,0x3d);
  FUN_004027d0(0x452214,0xfffffffe,0);
  FUN_0041862c(0,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
  FUN_004027d0(0x452214,0,0);
  FUN_00412048(0x45ab88,'\x01');
  return uVar2;
}


