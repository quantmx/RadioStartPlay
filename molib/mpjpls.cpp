// RadioClient get and storage the meta data and the media from a server
// Copyright (C) 2010-2026 Maxim Zakharov
//
// This program is free software; you can redistribute it and/or modify
// it under the terms of the GNU General Public License
// as published by the Free Software Foundation; either version 2
// of the License, or (at your option) any later version.
//
// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
// GNU General Public License for more details.
//
// You should have received a copy of the GNU General Public License
// along with this program as the file license.txt. If not, see
// <http://www.gnu.org/licenses/old-licenses/gpl-2.0.txt>
#include "mpjpls.hpp"

std::vector < std::string > isnjpls (std::vector < std::string > tmp_runtime)
{
  std::vector < std::string > result, tmp_jpls;
  std::string tmpstr, fname, fnjpls;

  std::ifstream ifname;

  fname = "./task/jpls";
  ifname.open (fname.c_str ());

  while (ifname.good ())
    {
      std::getline (ifname, tmpstr);
      if (tmpstr.length () > 0)
	tmp_jpls.push_back (tmpstr);
    }
  ifname.close ();



  bool flag;
  for (unsigned int i = 0; i < tmp_runtime.size (); i++)
    {
      flag = true;
      for (unsigned int j = 0; j < tmp_jpls.size (); j++)
	{
	  //      std::cout << tmp_runtime[i] << " : " << tmp_jpls[j] << std::endl;
	  if (tmp_runtime[i].find (tmp_jpls[j]) != std::string::npos)
	    {
	      flag = false;
	      break;
	    }
	}
      if (flag)
	{
	  //      std::cout << "Add: " << tmp_runtime[i] << std::endl;
	  result.push_back (tmp_runtime[i]);
	}
    }

  return result;
}
