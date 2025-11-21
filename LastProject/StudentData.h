#pragma once

using namespace System;
using namespace System::Drawing;
using namespace System::Collections::Generic;

namespace LastProject {
	public ref struct StudentData {
		String^ StudentID;
		String^ StudentNumber;
		String^ CourseSection;
		String^ Email;
		String^ FullName;
		String^ Password;
	};
}