
/* ==== CdbWorkspace::operator[] @ 100026f0 ==== 
 * signature: CdbDatabase __thiscall operator[](CdbWorkspace * this, long param_1)
 * body: 100026f0-10002712
 * note: public: class CdbDatabase __thiscall CdbWorkspace::operator[](long)
 */

/* public: class CdbDatabase __thiscall CdbWorkspace::operator[](long) */

long __thiscall CdbWorkspace::operator[](CdbWorkspace *this,long param_1)

{
                    /* 0x26f0  173  ??ACdbWorkspace@@QAE?AVCdbDatabase@@J@Z */
  CdbDatabases::operator[]((CdbDatabases *)(this + 0x10),param_1);
  return param_1;
}


