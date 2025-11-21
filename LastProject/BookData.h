#pragma once

using namespace System;
using namespace System::Drawing;
using namespace System::Collections::Generic;

namespace LastProject {
	public ref struct BookData {
		String^ BookNumber;
		String^ BookName;
		String^ Author;
		String^ YearPublished;
		String^ Publisher;
		String^ Category;
		String^ Status;
		Image^ BookImage;
	};
}