
/* ==== FUN_00406ab0 @ 00406ab0 ==== 
 * signature: undefined __stdcall FUN_00406ab0(void)
 * body: 00406ab0-00406b9d
 */

void FUN_00406ab0(void)

{
  char cVar1;
  undefined3 extraout_var;
  int *piVar2;
  float *pfVar3;
  undefined8 uVar4;
  undefined4 uStack00000004;
  
  FUN_00483730((byte *)s_exit_1_004a674c);
  if ((DAT_005001b6 != 0) && (DAT_00500192 != 0)) {
    FUN_00483730((byte *)s_exit_2_004a6754);
    pfVar3 = (float *)0x0;
    piVar2 = &DAT_004c9f70;
    do {
      if ((*piVar2 != -1) && (FUN_004064c0(pfVar3), -1 < *piVar2)) {
        if ((int)piVar2 < 0x4ca213) {
          FUN_00406360((int)pfVar3);
        }
        else {
          FUN_00406400((int)pfVar3);
        }
      }
      piVar2 = (int *)((int)piVar2 + 0xe1);
      pfVar3 = (float *)((int)pfVar3 + 1);
    } while ((int)piVar2 < 0x4cac9f);
    FUN_00417030();
    FUN_00483530((byte *)s__PL___d__R0___d__R1___d__R2___d__004a675c);
    if (DAT_005005dc == 0) {
      uStack00000004 = 0x406b65;
      uVar4 = FUN_00406790();
      DAT_005005e8 = (undefined4)uVar4;
    }
    uStack00000004 = 0x406b6f;
    FUN_00406880();
    uStack00000004 = 0x406b74;
    cVar1 = FUN_00417030();
    uStack00000004 = CONCAT31(extraout_var,cVar1);
    FUN_00483530((byte *)s__PL___d__R0___d__R1___d__R2___d__004a6788);
  }
  return;
}


