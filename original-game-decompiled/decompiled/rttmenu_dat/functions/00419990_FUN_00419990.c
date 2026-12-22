
/* ==== FUN_00419990 @ 00419990 ==== 
 * signature: LSTATUS __thiscall FUN_00419990(void * this, HKEY param_1, LPCSTR param_2, REGSAM param_3)
 * body: 00419990-004199dc
 */

LSTATUS __thiscall FUN_00419990(void *this,HKEY param_1,LPCSTR param_2,REGSAM param_3)

{
  HKEY local_c;
  LSTATUS local_8;
  
  local_c = (HKEY)0x0;
  local_8 = RegOpenKeyExA(param_1,param_2,0,param_3,&local_c);
  if (local_8 == 0) {
    local_8 = ATL::CRegKey::Close(this);
    *(HKEY *)this = local_c;
  }
  return local_8;
}


