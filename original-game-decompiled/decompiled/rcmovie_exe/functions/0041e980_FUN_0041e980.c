
/* ==== FUN_0041e980 @ 0041e980 ==== 
 * signature: bool __fastcall FUN_0041e980(int param_1)
 * body: 0041e980-0041ea52
 */

bool __fastcall FUN_0041e980(int param_1)

{
  LPVOID *ppv;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  ppv = (LPVOID *)(param_1 + 9);
  CoCreateInstance((IID *)&DAT_00429fb8,(LPUNKNOWN)0x0,1,(IID *)&DAT_00429fc8,ppv);
  pvVar1 = *ppv;
  if (pvVar1 == (LPVOID)0x0) {
    FUN_004014f6((byte *)s__s__d____Error_creating_stream_o_00436e54);
  }
  iVar2 = (**(code **)(*(int *)*ppv + 0x30))(*ppv,0,1,0);
  if (-1 >= iVar2) {
    FUN_004014f6((byte *)s__s__d____Failed_to_call_Initiali_00436e2c);
  }
  iVar3 = (**(code **)(*(int *)*ppv + 0x3c))(*ppv,DAT_004383dc,&DAT_00429fa8,0,0);
  if (-1 >= iVar3) {
    FUN_004014f6((byte *)s__s__d____Failed_adding_primary_v_00436e04);
  }
  iVar4 = (**(code **)(*(int *)*ppv + 0x3c))(*ppv,0,&DAT_00429f98,1,0);
  if (iVar4 < 0) {
    FUN_004014f6((byte *)s__s__d____Failed_adding_primary_s_00436ddc);
    return true;
  }
  return -1 < iVar3 && (-1 < iVar2 && pvVar1 != (LPVOID)0x0);
}


