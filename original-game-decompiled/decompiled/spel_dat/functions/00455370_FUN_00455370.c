
/* ==== FUN_00455370 @ 00455370 ==== 
 * signature: int __cdecl FUN_00455370(int param_1, int param_2)
 * body: 00455370-0045541a
 */

int __cdecl FUN_00455370(int param_1,int param_2)

{
  size_t _Size;
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  FUN_00483530((byte *)s_TGA_create____d__d___004bd82c);
  iVar1 = FUN_00454f20();
  if (-1 < iVar1) {
    iVar3 = iVar1 * 0xe;
    _Size = param_1 * param_2 * 3;
    (&DAT_00509051)[iVar3] = 0x18;
    *(size_t *)(&DAT_00509056 + iVar3) = _Size;
    pvVar2 = _malloc(_Size);
    *(void **)(&DAT_00509052 + iVar3) = pvVar2;
    FUN_00483530((byte *)s_try_to_allocate__d_memory_004bd844);
    if (*(int *)(&DAT_00509052 + iVar3) == 0) {
      FUN_00491574((byte *)s__s__d___tga_open__Not_enough_mem_004bd890);
      return -1;
    }
    *(short *)(&DAT_0050905a + iVar3) = (short)param_1;
    *(short *)(&DAT_0050905c + iVar3) = (short)param_2;
    (&DAT_00509050)[iVar3] = 1;
  }
  return iVar1;
}


