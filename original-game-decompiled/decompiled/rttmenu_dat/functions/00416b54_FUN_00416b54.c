
/* ==== FUN_00416b54 @ 00416b54 ==== 
 * signature: int __cdecl FUN_00416b54(int param_1, int param_2)
 * body: 00416b54-00416c48
 */

int __cdecl FUN_00416b54(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  
  FUN_00423b10((byte *)s_TGA_create____d__d___0045f0a0);
  iVar1 = FUN_00416640();
  if (-1 < iVar1) {
    (&DAT_00472689)[iVar1 * 0xe] = 0x18;
    *(int *)(&DAT_0047268e + iVar1 * 0xe) = param_1 * param_2 * 3;
    pvVar2 = _malloc(*(size_t *)(&DAT_0047268e + iVar1 * 0xe));
    *(void **)(&DAT_0047268a + iVar1 * 0xe) = pvVar2;
    FUN_00423b10((byte *)s_try_to_allocate__d_memory_0045f0b8);
    if (*(int *)(&DAT_0047268a + iVar1 * 0xe) == 0) {
      FUN_00440b91((byte *)s__s__d___tga_open__Not_enough_mem_0045f0fc);
      iVar1 = -1;
    }
    else {
      *(undefined2 *)(&DAT_00472692 + iVar1 * 0xe) = (undefined2)param_1;
      *(undefined2 *)(&DAT_00472694 + iVar1 * 0xe) = (undefined2)param_2;
      (&DAT_00472688)[iVar1 * 0xe] = 1;
    }
  }
  return iVar1;
}


