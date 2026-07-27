/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replace.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:25:56 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/22 16:25:56 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef REPLACE_HPP
#define REPLACE_HPP

#include <string>
#include <fstream>
#include <iostream>

class Replace {

    private:
        std::string _fileName;
        std::string _oldString;
        std::string _newString;

        bool openInputFile(std::ifstream& inputFile);
        std::string readContent(std::ifstream& inputFile);
        std::string replaceContent(const std::string& content);
        void writeContent(const std::string& content);

    public:
        Replace(std::string FileName, std::string old_string, std::string new_string);

        void process();




};

#endif




