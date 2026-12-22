
/* ==== FUN_0045a59d @ 0045a59d ==== 
 * signature: undefined4 __fastcall FUN_0045a59d(void * param_1)
 * body: 0045a59d-0045a73a
 */

undefined4 __fastcall FUN_0045a59d(void *param_1)

{
  int iVar1;
  CAtlWinModule local_60 [80];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c848;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045fd2f(local_60,100);
  local_8 = 0;
  if (DAT_00499914 < 9) {
    *(undefined4 *)((int)param_1 + 0x278) = 4;
    *(undefined4 *)((int)param_1 + 0x2b0) = 1;
    iVar1 = FUN_0045a495(param_1,0xf2086b20,0x11cf259f,0xaa001aa3,0x5633b900);
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d____error_creating_3d_devic_00497f78);
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x278) = 1;
    iVar1 = FUN_0045a495(param_1,0x84e63de0,0x11cf46aa,0x6f81,0x6e1520c0);
    if (iVar1 != 0) {
      *(undefined4 *)((int)param_1 + 0x278) = 3;
      iVar1 = FUN_0045a495(param_1,0xa4665c60,0x11cf2673,0xaa001aa3,0x5633b900);
      if (iVar1 != 0) {
        FUN_004599b0(iVar1);
        FUN_004611f0(s__s__d____error_creating_3d_devic_00497f40);
      }
    }
  }
  *(undefined4 *)((int)param_1 + 0x274) = 1;
  FUN_0045aa40(param_1);
  FUN_0045a2d7(param_1);
  local_8 = 0xffffffff;
  ATL::CAtlWinModule::~CAtlWinModule(local_60);
  ExceptionList = local_10;
  return 1;
}


