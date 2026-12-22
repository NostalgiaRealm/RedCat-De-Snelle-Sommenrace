
/* ==== FUN_0045f19b @ 0045f19b ==== 
 * signature: undefined4 __thiscall FUN_0045f19b(void * this, undefined4 param_1)
 * body: 0045f19b-0045f33b
 */

undefined4 __thiscall FUN_0045f19b(void *this,undefined4 param_1)

{
  int iVar1;
  CAtlWinModule local_60 [80];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481dab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0046457f(local_60,100);
  local_8 = 0;
  *(undefined4 *)((int)this + 0x270) = param_1;
  if (DAT_004a0fcc < 9) {
    *(undefined4 *)((int)this + 0x278) = 4;
    *(undefined4 *)((int)this + 0x2b0) = 1;
    iVar1 = FUN_0045eef5(this,0xf2086b20,0x11cf259f,0xaa001aa3,0x5633b900);
    if (iVar1 != 0) {
      local_8 = 0xffffffff;
      ATL::CAtlWinModule::~CAtlWinModule(local_60);
      ExceptionList = local_10;
      return 0;
    }
  }
  else {
    *(undefined4 *)((int)this + 0x278) = 1;
    iVar1 = FUN_0045eef5(this,0x84e63de0,0x11cf46aa,0x6f81,0x6e1520c0);
    if (iVar1 != 0) {
      *(undefined4 *)((int)this + 0x278) = 3;
      iVar1 = FUN_0045eef5(this,0xa4665c60,0x11cf2673,0xaa001aa3,0x5633b900);
      if (iVar1 != 0) {
        local_8 = 0xffffffff;
        ATL::CAtlWinModule::~CAtlWinModule(local_60);
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  *(undefined4 *)((int)this + 0x274) = 1;
  FUN_0045f4a0(this);
  FUN_0045ed37(this);
  local_8 = 0xffffffff;
  ATL::CAtlWinModule::~CAtlWinModule(local_60);
  ExceptionList = local_10;
  return 1;
}


