
/* ==== FUN_00417c40 @ 00417c40 ==== 
 * signature: int __cdecl FUN_00417c40(int param_1)
 * body: 00417c40-00417d40
 */

int __cdecl FUN_00417c40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0x28;
  iVar3 = 0;
  FUN_00484f70(0,0,0x28,&DAT_004a9a28);
  iVar1 = FUN_00486eb0(0x20);
  while( true ) {
    if (iVar1 != 0) {
      FUN_00417b00(0x20);
      return iVar3;
    }
    iVar1 = FUN_00486eb0(0x26);
    if (iVar1 != 0) {
      FUN_00484f70(0,0,iVar2,&DAT_004a9a2c);
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -0x14;
      if (iVar3 < 0) {
        iVar3 = param_1 + -1;
        iVar2 = (iVar3 * 5 + 10) * 4;
      }
      FUN_00484f70(0,0,iVar2,&DAT_004a9a30);
      FUN_00417b00(0x26);
    }
    iVar1 = FUN_00486eb0(0x28);
    if (iVar1 != 0) {
      FUN_00484f70(0,0,iVar2,&DAT_004a9a34);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x14;
      if (param_1 <= iVar3) {
        iVar3 = 0;
        iVar2 = 0x28;
      }
      FUN_00484f70(0,0,iVar2,&DAT_004a9a38);
      FUN_00417b00(0x28);
    }
    iVar1 = FUN_00486eb0(0x1b);
    if (iVar1 != 0) break;
    iVar1 = FUN_00486eb0(0x20);
  }
  FUN_00417b00(0x1b);
  return -1;
}


