#pragma once
#include <string>
#include <stack>
class clsMyString 
{
protected:
	//clsMyStackArr <T>::pop();
	std::string  _value;
	std::stack<std::string> _Undo;
	std::stack<std::string> _Redo;
public:
	clsMyString() {
		_Undo.push("");
		_value = "";
	}
	void SetValue(std::string  value) {
		_value = value;
		_Undo.push(value);
		while (!_Redo.empty())
			_Redo.pop();
	}
	std::string GetValue() {
		return _value;
	}



	__declspec(property(get = GetValue, put = SetValue))std::string Value;
	
	void Undo() {
		if (_Undo.size()>1) 
		{
			_Redo.push(_value);
			_Undo.pop();

			_value = _Undo.top();

		}
			}

	void Redo() {
		if (!_Redo.empty()) {
		_Undo.push(_value);
		_value = _Redo.top();
		_Redo.pop();

		}

	}
};

