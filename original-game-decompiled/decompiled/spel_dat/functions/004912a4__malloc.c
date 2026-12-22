
/* ==== _malloc @ 004912a4 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 004912a4-004912b5
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_00540bd4);
  return pvVar1;
}


