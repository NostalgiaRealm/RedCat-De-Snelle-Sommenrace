
/* ==== FUN_0044c070 @ 0044c070 ==== 
 * signature: uint __stdcall FUN_0044c070(void * param_1, LPCWSTR param_2, int * param_3, int * param_4, uint param_5)
 * body: 0044c070-0044c1ed
 */

uint FUN_0044c070(void *param_1,LPCWSTR param_2,int *param_3,int *param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD DVar4;
  DWORD DVar5;
  uint *puVar6;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined4 local_8;
  
  if (param_2 == (LPCWSTR)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = (uint *)&stack0xffffffe0;
    iVar2 = lstrlenW(param_2);
    FUN_0044dd90();
    WideCharToMultiByte(0,0,param_2,-1,&stack0xffffffe0,iVar2 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  FUN_004262e6((byte *)s__s__d______s___Start___00474e28);
  *(uint *)((int)param_1 + 0xc) = param_5;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))(param_3);
  }
  piVar1 = *(int **)((int)param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)((int)param_1 + 0x10) = param_3;
  if (param_4 != (int *)0x0) {
    (**(code **)(*param_4 + 4))(param_4);
  }
  piVar1 = *(int **)((int)param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)((int)param_1 + 0x14) = param_4;
  uVar3 = FUN_0044c520(param_1,puVar6);
  if ((param_5 & 1) != 0) {
    return (uint)((char)uVar3 == '\0');
  }
  if ((param_5 & 4) != 0) {
    FUN_00449d60(s__s__d____Asynchronous_not_suppor_00474db8);
    return 0x80070057;
  }
  DVar4 = FUN_00446ca0();
  DVar5 = GetCurrentThreadId();
  if (DVar5 != DVar4) {
    FUN_004262e6((byte *)s__s__d____Synchronous_00474e10);
    local_c = param_1;
    local_14 = 0x10000;
    local_10 = 1;
    local_8 = 4;
    (**(code **)(**(int **)((int)param_1 + 0x10) + 0xc))(*(int **)((int)param_1 + 0x10),&local_14);
    return 0x8000000a;
  }
  GetCurrentThreadId();
  FUN_004262e6((byte *)s_DB___8_8lx____Loading___s__from_m_00474de0);
  FUN_0044c7d0((int)param_1);
  return 0;
}


