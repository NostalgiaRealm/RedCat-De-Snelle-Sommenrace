
/* ==== FUN_0045effd @ 0045effd ==== 
 * signature: undefined4 __fastcall FUN_0045effd(void * param_1)
 * body: 0045effd-0045f19a
 */

undefined4 __fastcall FUN_0045effd(void *param_1)

{
  int iVar1;
  CAtlWinModule local_60 [80];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481d98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0046457f(local_60,100);
  local_8 = 0;
  if (DAT_004a0fcc < 9) {
    *(undefined4 *)((int)param_1 + 0x278) = 4;
    *(undefined4 *)((int)param_1 + 0x2b0) = 1;
    iVar1 = FUN_0045eef5(param_1,0xf2086b20,0x11cf259f,0xaa001aa3,0x5633b900);
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d____error_creating_3d_devic_0049f630);
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x278) = 1;
    iVar1 = FUN_0045eef5(param_1,0x84e63de0,0x11cf46aa,0x6f81,0x6e1520c0);
    if (iVar1 != 0) {
      *(undefined4 *)((int)param_1 + 0x278) = 3;
      iVar1 = FUN_0045eef5(param_1,0xa4665c60,0x11cf2673,0xaa001aa3,0x5633b900);
      if (iVar1 != 0) {
        FUN_0045e410(iVar1);
        FUN_00465b80(s__s__d____error_creating_3d_devic_0049f5f8);
      }
    }
  }
  *(undefined4 *)((int)param_1 + 0x274) = 1;
  FUN_0045f4a0(param_1);
  FUN_0045ed37(param_1);
  local_8 = 0xffffffff;
  ATL::CAtlWinModule::~CAtlWinModule(local_60);
  ExceptionList = local_10;
  return 1;
}


