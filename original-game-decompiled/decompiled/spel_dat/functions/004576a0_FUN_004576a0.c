
/* ==== FUN_004576a0 @ 004576a0 ==== 
 * signature: undefined4 __thiscall FUN_004576a0(void * this, int param_1)
 * body: 004576a0-00457784
 */

uint __thiscall FUN_004576a0(void *this,int param_1)

{
  void *pvVar1;
  LPCSTR lpFileName;
  DWORD DVar2;
  uint uVar3;
  undefined4 uVar4;
  LPCSTR lpAppName;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0049e294;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00483530((byte *)s___Allocating_memory_004be2e0);
  pvVar1 = operator_new(0x1000);
  *(void **)((int)this + 0x15) = pvVar1;
  uVar3 = 0;
  if (pvVar1 != (void *)0x0) {
    local_8 = 0xffffffff;
    FUN_00483530((byte *)s___Loading_section_key_names_for___004be2f8);
    lpFileName = *(LPCSTR *)((int)this + 9);
    if (lpFileName == (LPCSTR)0x0) {
      lpFileName = &DAT_004a054c;
    }
    lpAppName = *(LPCSTR *)(param_1 + 4);
    if (lpAppName == (LPCSTR)0x0) {
      lpAppName = &DAT_004a054c;
    }
    DVar2 = GetPrivateProfileStringA
                      (lpAppName,(LPCSTR)0x0,&DAT_0050926c,*(LPSTR *)((int)this + 0x15),0x1000,
                       lpFileName);
    if (DVar2 != 0) {
      uVar4 = FUN_00483530((byte *)s___Loaded_section_succesfully_004be338);
      ExceptionList = local_10;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    uVar3 = FUN_00483530((byte *)s___failed_loading_section_004be31c);
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}


