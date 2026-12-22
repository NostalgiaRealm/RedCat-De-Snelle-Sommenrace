
/* ==== FUN_004187f0 @ 004187f0 ==== 
 * signature: undefined __stdcall FUN_004187f0(void)
 * body: 004187f0-00418a0a
 */

void FUN_004187f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  
  iVar3 = 0x28;
  iVar2 = 0;
  FUN_00417b30();
  FUN_004186f0();
  FUN_00484f70(0,0,0x28,&DAT_004aa104);
  iVar1 = FUN_00486eb0(0x1b);
  do {
    if (iVar1 != 0) {
      FUN_00417b00(0x1b);
      return;
    }
    iVar1 = FUN_00486eb0(0x26);
    if (iVar1 != 0) {
      FUN_00484f70(0,0,iVar3,&DAT_004aa108);
      iVar3 = iVar3 + -0x14;
      iVar2 = iVar2 + -1;
      if (iVar3 < 0x28) {
        iVar3 = 100;
        iVar2 = 3;
      }
      FUN_00484f70(0,0,iVar3,&DAT_004aa10c);
      FUN_00417b00(0x26);
    }
    iVar1 = FUN_00486eb0(0x28);
    if (iVar1 != 0) {
      FUN_00484f70(0,0,iVar3,&DAT_004aa110);
      iVar3 = iVar3 + 0x14;
      iVar2 = iVar2 + 1;
      if (100 < iVar3) {
        iVar3 = 0x28;
        iVar2 = 0;
      }
      FUN_00484f70(0,0,iVar3,&DAT_004aa114);
      FUN_00417b00(0x28);
    }
    iVar1 = FUN_00486eb0(0x20);
    if (iVar1 != 0) {
      if (iVar2 == 0) {
        if (DAT_00500670 == 0) {
          pbVar5 = &DAT_004aa11c;
        }
        else {
          pbVar5 = &DAT_004aa118;
        }
        DAT_00500670 = (uint)(DAT_00500670 == 0);
        uVar4 = 0x28;
LAB_00418944:
        FUN_00484f70(0,200,uVar4,pbVar5);
      }
      else {
        if (iVar2 == 1) {
          if (DAT_00500680 == 0) {
            pbVar5 = &DAT_004aa128;
            DAT_00500680 = 1;
            uVar4 = 0x3c;
          }
          else {
            pbVar5 = &DAT_004aa124;
            DAT_00500680 = 0;
            uVar4 = 0x3c;
          }
          goto LAB_00418944;
        }
        if (iVar2 == 2) {
          if (DAT_00500674 == 0) {
            pbVar5 = &DAT_004aa134;
            DAT_00500674 = 1;
            uVar4 = 0x50;
          }
          else {
            pbVar5 = &DAT_004aa130;
            DAT_00500674 = 0;
            uVar4 = 0x50;
          }
          goto LAB_00418944;
        }
      }
      FUN_00417b00(0x20);
    }
    iVar1 = FUN_00486eb0(0x25);
    if (iVar1 != 0) {
      DAT_005005b4 = DAT_005005b4 + -1;
      if (DAT_005005b4 < 0) {
        DAT_005005b4 = 0;
      }
      FUN_00417b00(0x25);
      FUN_00484f70(0,200,100,&DAT_004aa13c);
    }
    iVar1 = FUN_00486eb0(0x27);
    if (iVar1 != 0) {
      DAT_005005b4 = DAT_005005b4 + 1;
      if (8 < DAT_005005b4) {
        DAT_005005b4 = 8;
      }
      FUN_00417b00(0x27);
      FUN_00484f70(0,200,100,&DAT_004aa140);
    }
    iVar1 = FUN_00486eb0(0x1b);
  } while( true );
}


