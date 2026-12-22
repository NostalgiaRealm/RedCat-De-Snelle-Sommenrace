
/* ==== FUN_00452c66 @ 00452c66 ==== 
 * signature: int * __cdecl FUN_00452c66(char * param_1, uint * param_2, uint * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 00452c66-00452d68
 */

int * __cdecl
FUN_00452c66(char *param_1,uint *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint *puVar1;
  uint local_88 [3];
  undefined1 local_79;
  int *local_8;
  
  _strncpy((char *)local_88,param_1,0xe);
  local_79 = 0;
  puVar1 = FUN_0046da40(local_88,&DAT_00496538);
  if (puVar1 != (uint *)0x0) {
    *(undefined1 *)puVar1 = 0;
  }
  if (DAT_00505764 == 0) {
    FUN_0046efd0(local_88,(uint *)&DAT_0049653c);
    local_8 = FUN_00463be0((LPCSTR)local_88,(int *)param_2,(int *)param_3,param_4,param_5);
  }
  else if (DAT_00505764 == 1) {
    FUN_0046efd0(local_88,(uint *)&DAT_00496544);
    local_8 = FUN_0045bb70((LPCSTR)local_88,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_004611f0(s__s__d____Unknown_texture_source_t_00496558);
  }
  return local_8;
}


