
/* ==== FUN_00401950 @ 00401950 ==== 
 * signature: undefined4 __stdcall FUN_00401950(HINSTANCE param_1, undefined4 param_2, byte * param_3)
 * body: 00401950-00401a33
 */

undefined4 FUN_00401950(HINSTANCE param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  void *this;
  void *this_00;
  byte *pbVar5;
  bool bVar6;
  undefined4 uVar7;
  
  cVar2 = FUN_004255d0();
  FUN_00425580('\x01');
  pbVar5 = (byte *)&DAT_00476070;
  pbVar3 = param_3;
  do {
    bVar1 = *pbVar3;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_0040199a:
      iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_0040199f;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_0040199a;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0040199f:
  if (iVar4 != 0) {
    FUN_00429520((uint *)s_Raser_ini_00463218);
    iVar4 = FUN_0042969a(s_program_004631c0,s_restart_004631c8);
    if (iVar4 == 1) {
      uVar7 = 3;
    }
    else {
      uVar7 = FUN_0044dd7d(this_00,param_3);
    }
    this = (void *)FUN_00415b60();
    FUN_00418900(this,uVar7);
    FUN_004011e0(param_1);
    FUN_00402060();
    FUN_00402090();
    FUN_00402060();
    FUN_004020a0();
    FUN_00402060();
    FUN_00402110();
    FUN_004015b0();
  }
  FUN_00425580(cVar2);
  FUN_004262e6((byte *)s_Total_Ending_004633b0);
  return 0;
}


